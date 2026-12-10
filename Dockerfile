# Dev environment: C++23 (GCC/G++ 15, make, CMake, Ninja, GDB) + Python 3 + Rust (rustup, stable)
# Base: official gcc image on Debian trixie (multi-arch: x86-64 and ARM64, e.g. Apple Silicon)
# Built by .github/workflows/build-image.yml and published as ghcr.io/ajsarun/cpp-course-devcontainer;
# students use that image (.devcontainer/devcontainer.json) instead of building this file.
FROM gcc:15-trixie

# links the published image (ghcr.io/ajsarun/cpp-course-devcontainer) to this repository
LABEL org.opencontainers.image.source="https://github.com/ajsarun/cpp-course" \
      org.opencontainers.image.description="C++23 (GCC 15) + Python 3 + Rust dev container"

ARG DEBIAN_FRONTEND=noninteractive
ARG USERNAME=dev
ARG USER_UID=1000
ARG USER_GID=1000

RUN apt-get update && apt-get install -y --no-install-recommends \
        make cmake ninja-build gdb git sudo pkg-config bash-completion locales curl ca-certificates \
        python3 python3-pip python3-venv python3-dev python-is-python3 \
    && rm -rf /var/lib/apt/lists/* \
    # UTF-8 locales: VS Code passes LANG=en_US.UTF-8 from the host; without it bash prints
    # "setlocale: LC_CTYPE: cannot change locale". th_TH is included for Thai text.
    && sed -i -E 's/^# *(en_US.UTF-8|th_TH.UTF-8)/\1/' /etc/locale.gen \
    && locale-gen \
    # the official image installs gcc 15 into /usr/local/bin; make it the system-wide cc/c++ too
    && update-alternatives --install /usr/bin/cc  cc  /usr/local/bin/gcc 100 \
    && update-alternatives --install /usr/bin/c++ c++ /usr/local/bin/g++ 100 \
    # the workspace is often owned by another UID (Windows/macOS mounts, Codespaces): trust it for git
    && git config --system --add safe.directory '*'

# Non-root user (UID/GID can be set to match the host user on Linux, see docker-compose.yml)
RUN if ! getent group ${USER_GID} >/dev/null; then groupadd --gid ${USER_GID} ${USERNAME}; fi \
    && useradd --uid ${USER_UID} --gid ${USER_GID} -m -s /bin/bash ${USERNAME} \
    && echo "${USERNAME} ALL=(root) NOPASSWD:ALL" > /etc/sudoers.d/${USERNAME} \
    && chmod 0440 /etc/sudoers.d/${USERNAME}

# "proj" command: finds scripts/proj in the workspace, so the script can be edited without a rebuild
COPY .devcontainer/proj-wrapper.sh /usr/local/bin/proj
RUN sed -i 's/\r$//' /usr/local/bin/proj && chmod 755 /usr/local/bin/proj

# PIP_BREAK_SYSTEM_PACKAGES: this is a throw-away dev container, so let "pip install" work without a venv
ENV CC=/usr/local/bin/gcc CXX=/usr/local/bin/g++ \
    LANG=en_US.UTF-8 \
    PIP_BREAK_SYSTEM_PACKAGES=1 \
    PATH=/home/${USERNAME}/.cargo/bin:${PATH}

USER ${USERNAME}

# Rust (stable) for the dev user: rustc, cargo, rustfmt, clippy, rust-src (for rust-analyzer)
RUN curl --proto '=https' --tlsv1.2 -sSf https://sh.rustup.rs \
      | sh -s -- -y --profile minimal --default-toolchain stable \
               --component rustfmt,clippy,rust-src \
    && rustc --version && cargo --version

CMD ["sleep", "infinity"]
