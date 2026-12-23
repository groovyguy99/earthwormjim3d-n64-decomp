# Earthworm Jim 3D (USA) matching build. Run inside WSL Ubuntu:
#   make setup   # one time: split the ROM with splat
#   make         # build build/ewj3d.z64
#   make check   # build + verify SHA-1 against baserom.z64
#
# COMPILER selects the original-era GCC: kmc (GCC 2.7.2) or egcs (EGCS 1.1.2).

BASENAME  := ewj3d
TARGET    := build/$(BASENAME)
COMPILER  ?= kmc
PYTHON    ?= python3
CROSS     ?= mips-linux-gnu-

ifeq ($(COMPILER),kmc)
  CC_DIR  := tools/compilers/gcc-2.7.2
else
  CC_DIR  := tools/compilers/egcs
endif
CC        := $(CC_DIR)/gcc
AS        := $(CROSS)as
LD        := $(CROSS)ld
OBJCOPY   := $(CROSS)objcopy

OPTFLAGS  ?= -O2
CFLAGS     = -B $(CC_DIR)/ -G 0 -mips3 -mgp32 -mfp32 -nostdinc -fno-builtin \
             -Iinclude -Isrc -D_LANGUAGE_C -D_MIPS_SZLONG=32 -DF3DEX_GBI_2 -DINCLUDE_ASM_USE_MACRO_INC=1 $(OPTFLAGS)
KMCAS     := tools/compilers/binutils-2.6/as
KMCASFLAGS := -EB -mips3 -G 0
ASFLAGS   := -march=vr4300 -mabi=32 -mtune=vr4300 -G 0 -Iinclude -no-pad-sections
LDFLAGS   := -T $(BASENAME).ld -T undefined_syms_auto.txt -T undefined_funcs_auto.txt -T libc_syms.txt -T data_aliases.txt \
             -Map $(TARGET).map --no-check-sections

C_FILES   := $(shell find src -name '*.c' 2>/dev/null)
S_FILES   := $(shell find asm -maxdepth 1 -name '*.s' 2>/dev/null) \
             $(shell find asm/data -name '*.s' 2>/dev/null) \
             $(shell find asm/libultra -name '*.s' 2>/dev/null)
BIN_FILES := $(shell find assets -name '*.bin' 2>/dev/null)
-include flags.mk
-include build/flags_override.mk

O_FILES   := $(C_FILES:%.c=build/%.o) $(S_FILES:%.s=build/%.o) $(BIN_FILES:%.bin=build/%.o)

.PHONY: all check setup clean progress
all: $(TARGET).z64

setup:
	$(PYTHON) tools/make_baserom.py
	rm -f asm/*.s asm/libultra/*.s  # splat keeps existing hasm files, so old symbol names would stay
	$(PYTHON) -m splat split $(BASENAME).yaml
	bash tools/fix_gp64.sh

check: $(TARGET).z64
	@sha1sum -c $(BASENAME).sha1

progress:
	@$(PYTHON) tools/progress.py

clean:
	rm -rf build

# units built with -g: KMC as 2.6 then does not fill delay slots
NOREORDER := build/src/game/8008B1A4.o build/src/libultra/8008EC80.o build/src/libultra/8008EB30.o build/src/libultra/8008EF50.o build/src/libultra/8008F6B0.o build/src/libultra/8008F110.o
$(NOREORDER): KMCASFLAGS += -g
build/src/game/8008B1A4.o: CFLAGS += -g
# units whose .text does not start on a 16-byte boundary
UNALIGNED := build/src/game/8008AA14.o build/src/game/8008B1A4.o
# units followed by an unaligned unit: drop the assembler's 16-byte .text padding
TRIMTEXT  := build/src/game/800897F0.o build/src/game/8008AA14.o

build/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -S -o build/$*.c.s $<
	$(PYTHON) tools/asmfix.py build/$*.c.s
	$(PYTHON) tools/kmcprep.py build/$*.c.s build/$*.k.s
	$(KMCAS) $(KMCASFLAGS) -o $@ build/$*.k.s
	$(PYTHON) tools/refprep.py build/$*.k.s build/$*.r.s
	$(AS) $(ASFLAGS) -o build/$*.ref.o build/$*.r.s
	$(PYTHON) tools/kmctrim.py $@ build/$*.ref.o $(if $(filter $@,$(TRIMTEXT)),--text)
	$(if $(filter $@,$(UNALIGNED)),$(CROSS)objcopy --set-section-alignment .text=4 $@)

build/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) -o $@ $<

build/%.o: %.bin
	@mkdir -p $(dir $@)
	$(LD) -r -b binary -o $@ $<

$(TARGET).elf: $(O_FILES) $(BASENAME).ld
	$(LD) $(LDFLAGS) -o $@

$(TARGET).z64: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@
