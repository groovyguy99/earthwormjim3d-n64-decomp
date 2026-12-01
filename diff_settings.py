def apply(config, args):
    config["baseimg"] = "baserom.z64"
    config["myimg"] = "build/ewj3d.z64"
    config["mapfile"] = "build/ewj3d.map"
    config["source_directories"] = ["src", "include", "asm"]
    config["arch"] = "mips"
    config["objdump_executable"] = "mips-linux-gnu-objdump"
    config["makeflags"] = []
