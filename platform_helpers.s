# Standard R4300 register access and N64 device-status helpers.
# Each entry annotation gives the local ROM's VRAM address and body size.

# 800954D0 116
writeback_data_cache_range:
    blez  $a1, .Ldc_return
    nop
    addiu $t3, $zero, 0x2000
    sltu  $at, $a1, $t3
    beq   $at, $zero, .Ldc_entire
    nop
    addu  $t0, $a0, $zero
    addu  $t1, $a0, $a1
    sltu  $at, $t0, $t1
    beq   $at, $zero, .Ldc_return
    nop
    addiu $t1, $t1, -16
    andi  $t2, $t0, 15
    subu  $t0, $t0, $t2
.Ldc_line:
    cache 0x19, 0($t0)
    sltu  $at, $t0, $t1
    bne   $at, $zero, .Ldc_line
    addiu $t0, $t0, 16
.Ldc_return:
    jr    $ra
    nop
.Ldc_entire:
    lui   $t0, 0x8000
    addu  $t1, $t0, $t3
    addiu $t1, $t1, -16
.Ldc_index:
    cache 1, 0($t0)
    sltu  $at, $t0, $t1
    bne   $at, $zero, .Ldc_index
    addiu $t0, $t0, 16
    jr    $ra
    nop

# 80095550 40
writeback_data_cache_all:
    lui   $t0, 0x8000
    addiu $t2, $zero, 0x2000
    addu  $t1, $t0, $t2
    addiu $t1, $t1, -16
.Lwriteback_index:
    cache 1, 0($t0)
    sltu  $at, $t0, $t1
    bne   $at, $zero, .Lwriteback_index
    addiu $t0, $t0, 16
    jr    $ra
    nop

# 80091250 16
osAiGetLength:
    lui   $v0, 0xa450
    ori   $v0, $v0, 0x04
    jr    $ra
    lw    $v0, 0($v0)

# 80091260 16
osAiGetStatus:
    lui   $v0, 0xa450
    ori   $v0, $v0, 0x0c
    jr    $ra
    lw    $v0, 0($v0)

# 8009AD30 20
ai_dma_busy:
    lui   $v0, 0xa450
    ori   $v0, $v0, 0x0c
    lw    $v0, 0($v0)
    jr    $ra
    slti  $v0, $v0, 0

# 8009A8B0 28
restore_interrupt_flag:
    mfc0  $t0, $12
    or    $t0, $t0, $a0
    mtc0  $t0, $12
    nop
    nop
    jr    $ra
    nop

# 8009AD50 116
invalidate_instruction_cache:
    blez  $a1, .Lic_return
    nop
    addiu $t3, $zero, 0x4000
    sltu  $at, $a1, $t3
    beq   $at, $zero, .Lic_entire
    nop
    addu  $t0, $a0, $zero
    addu  $t1, $a0, $a1
    sltu  $at, $t0, $t1
    beq   $at, $zero, .Lic_return
    nop
    addiu $t1, $t1, -32
    andi  $t2, $t0, 31
    subu  $t0, $t0, $t2
.Lic_line:
    cache 0x10, 0($t0)
    sltu  $at, $t0, $t1
    bne   $at, $zero, .Lic_line
    addiu $t0, $t0, 32
.Lic_return:
    jr    $ra
    nop
.Lic_entire:
    lui   $t0, 0x8000
    addu  $t1, $t0, $t3
    addiu $t1, $t1, -32
.Lic_index:
    cache 0, 0($t0)
    sltu  $at, $t0, $t1
    bne   $at, $zero, .Lic_index
    addiu $t0, $t0, 32
    jr    $ra
    nop

# 8009C0A0 12
read_cp0_cause:
    mfc0  $v0, $13
    jr    $ra
    nop

# 8009C0B0 12
read_cp0_count:
    mfc0  $v0, $9
    jr    $ra
    nop

# 8009C0C0 12
read_cp0_status:
    mfc0  $v0, $12
    jr    $ra
    nop

# 8009C0D0 12
write_cp0_compare:
    mtc0  $a0, $11
    jr    $ra
    nop

# 8009C0E0 16
exchange_fpcsr:
    cfc1  $v0, $31
    ctc1  $a0, $31
    jr    $ra
    nop

# 8009C0F0 16
write_cp0_status:
    mtc0  $a0, $12
    nop
    jr    $ra
    nop

# 8009E700 24
dp_dma_busy:
    lui   $v0, 0xa410
    ori   $v0, $v0, 0x0c
    lw    $v0, 0($v0)
    andi  $v0, $v0, 0x100
    jr    $ra
    sltu  $v0, $zero, $v0

# 8009C830 68
invalidate_nonreserved_tlb_entries:
    mfc0  $t0, $10
    addiu $t1, $zero, 30
    lui   $t2, 0x8000
    mtc0  $t2, $10
    mtc0  $zero, $2
    mtc0  $zero, $3
.Ltlb_entry:
    mtc0  $t1, $0
    nop
    tlbwi
    nop
    nop
    addi  $t1, $t1, -1
    bgez  $t1, .Ltlb_entry
    nop
    mtc0  $t0, $10
    jr    $ra
    nop

# 800A07A0 24
sp_device_busy:
    lui   $v0, 0xa404
    ori   $v0, $v0, 0x10
    lw    $v0, 0($v0)
    andi  $v0, $v0, 0x1c
    jr    $ra
    sltu  $v0, $zero, $v0

# 800A07C0 16
read_sp_status:
    lui   $v0, 0xa404
    ori   $v0, $v0, 0x10
    jr    $ra
    lw    $v0, 0($v0)

# 800A07D0 16
write_sp_status:
    lui   $v0, 0xa404
    ori   $v0, $v0, 0x10
    jr    $ra
    sw    $a0, 0($v0)

# 800A07E0 48
set_sp_program_counter:
    lui   $v0, 0xa404
    ori   $v0, $v0, 0x10
    lw    $v0, 0($v0)
    andi  $v0, $v0, 1
    beq   $v0, $zero, .Lsp_running
    lui   $v0, 0xa408
    sw    $a0, 0($v0)
    j     .Lsp_pc_return
    addu  $v0, $zero, $zero
.Lsp_running:
    addiu $v0, $zero, -1
.Lsp_pc_return:
    jr    $ra
    nop

# 800A0940 24
si_device_busy:
    lui   $v0, 0xa480
    ori   $v0, $v0, 0x18
    lw    $v0, 0($v0)
    andi  $v0, $v0, 3
    jr    $ra
    sltu  $v0, $zero, $v0

# 80095AD0 84
osVirtualToPhysical:
    addiu $sp, $sp, -24
    lui   $v1, 0x1fff
    ori   $v1, $v1, 0xffff
    lui   $v0, 0x8000
    subu  $v0, $a0, $v0
    sltu  $v0, $v1, $v0
    beq   $v0, $zero, .Ldirect_cached
    sw    $ra, 16($sp)
    lui   $v0, 0x6000
    addu  $v0, $a0, $v0
    sltu  $v0, $v1, $v0
    beq   $v0, $zero, .Lphysical_return
    and   $v0, $a0, $v1
    jal   0x80098390
    nop
    j     .Lphysical_return
    nop
.Ldirect_cached:
    and   $v0, $a0, $v1
.Lphysical_return:
    lw    $ra, 16($sp)
    jr    $ra
    addiu $sp, $sp, 24

# 8009C560 76
si_raw_read:
    addiu $sp, $sp, -32
    sw    $s0, 16($sp)
    addu  $s0, $a0, $zero
    sw    $s1, 20($sp)
    sw    $ra, 24($sp)
    jal   0x800a0940
    addu  $s1, $a1, $zero
    bne   $v0, $zero, .Lsi_read_return
    addiu $v0, $zero, -1
    lui   $v0, 0xa000
    or    $v0, $s0, $v0
    lw    $v1, 0($v0)
    addu  $v0, $zero, $zero
    sw    $v1, 0($s1)
.Lsi_read_return:
    lw    $ra, 24($sp)
    lw    $s1, 20($sp)
    lw    $s0, 16($sp)
    jr    $ra
    addiu $sp, $sp, 32

# 8009C5B0 72
si_raw_write:
    addiu $sp, $sp, -32
    sw    $s0, 16($sp)
    addu  $s0, $a0, $zero
    sw    $s1, 20($sp)
    sw    $ra, 24($sp)
    jal   0x800a0940
    addu  $s1, $a1, $zero
    bnel  $v0, $zero, .Lsi_write_return
    addiu $v0, $zero, -1
    lui   $v0, 0xa000
    or    $v0, $s0, $v0
    sw    $s1, 0($v0)
    addu  $v0, $zero, $zero
.Lsi_write_return:
    lw    $ra, 24($sp)
    lw    $s1, 20($sp)
    lw    $s0, 16($sp)
    jr    $ra
    addiu $sp, $sp, 32

# 8009C7D0 88
map_debugger_tlb_slot:
    mfc0  $t0, $10
    addiu $t1, $zero, 31
    mtc0  $t1, $0
    mtc0  $zero, $5
    addiu $t2, $zero, 23
    lui   $t1, 0xc000
    mtc0  $t1, $10
    lui   $t1, 0x8000
    srl   $t3, $t1, 6
    or    $t3, $t3, $t2
    mtc0  $t3, $2
    addiu $t1, $zero, 1
    mtc0  $t1, $3
    nop
    tlbwi
    nop
    nop
    nop
    nop
    mtc0  $t0, $10
    jr    $ra
    nop

# 800A08B0 140
sp_raw_start_dma:
    addiu $sp, $sp, -40
    sw    $s2, 24($sp)
    addu  $s2, $a0, $zero
    sw    $s0, 16($sp)
    addu  $s0, $a1, $zero
    sw    $s1, 20($sp)
    addu  $s1, $a2, $zero
    sw    $s3, 28($sp)
    sw    $ra, 32($sp)
    jal   0x800a07a0
    addu  $s3, $a3, $zero
    bne   $v0, $zero, .Lsp_dma_return
    addiu $v0, $zero, -1
    lui   $v0, 0xa404
    addu  $a0, $s1, $zero
    jal   0x80095ad0
    sw    $s0, 0($v0)
    lui   $v1, 0xa404
    ori   $v1, $v1, 4
    sw    $v0, 0($v1)
    bne   $s2, $zero, .Lsp_dma_to_device
    lui   $v1, 0xa404
    j     .Lsp_dma_set_length
    ori   $v1, $v1, 12
.Lsp_dma_to_device:
    ori   $v1, $v1, 8
.Lsp_dma_set_length:
    addiu $v0, $s3, -1
    sw    $v0, 0($v1)
    addu  $v0, $zero, $zero
.Lsp_dma_return:
    lw    $ra, 32($sp)
    lw    $s3, 28($sp)
    lw    $s2, 24($sp)
    lw    $s1, 20($sp)
    lw    $s0, 16($sp)
    jr    $ra
    addiu $sp, $sp, 40
