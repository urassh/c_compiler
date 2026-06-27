FROM --platform=linux/amd64 ubuntu:latest

RUN apt-get update && \
    apt-get install -y --no-install-recommends \
        gcc \
        make \
        git \
        binutils \
        libc6-dev \
        gdb && \
    rm -rf /var/lib/apt/lists/*

WORKDIR /work

CMD ["bash"]
