# EWJ3D decomp build environment (runs the Linux-only original-era compilers).
# Build:  docker build -t ewj3d-decomp tools/docker
# Use:    tools\dk.ps1 <command>   (mounts the project at /ewj3d)
FROM ubuntu:22.04
ENV DEBIAN_FRONTEND=noninteractive
RUN dpkg --add-architecture i386 && apt-get update && apt-get install -y --no-install-recommends \
        make binutils-mips-linux-gnu python3 python3-venv python3-pip git file \
        libc6:i386 libstdc++6:i386 ca-certificates \
    && rm -rf /var/lib/apt/lists/*
RUN pip3 install --no-cache-dir "splat64[mips]==0.50.1" spimdisasm==1.42.4 rabbitizer colorama watchdog \
        levenshtein cxxfilt pycparser pyelftools ansiwrap
WORKDIR /ewj3d
