# Citronics Limeboardv1 Notes

## Branch

Primary development branch:

```bash
citronics/limeboardv1
```

## Recommended Setup

Use a normal Git checkout.

Do not run:

```bash
git submodule update --init --recursive
```

That pulls a much larger dependency set than this board needs.

Instead, fetch only the dependencies needed for this board:

```bash
python3 tools/ci_fetch_deps.py citronics_limeboardv1
```

If you use sparse checkout locally, make sure top-level `shared/` and `devices/` are present as well, or the build will fail.

## Update From Upstream

Recommended remotes:

```bash
git remote add upstream https://github.com/adafruit/circuitpython.git
```

Update the branch with:

```bash
git fetch upstream
git merge upstream/main
python3 tools/ci_fetch_deps.py citronics_limeboardv1
```

## ARM Toolchain

Download the ARM GNU Toolchain from:

https://developer.arm.com/downloads/-/arm-gnu-toolchain-downloads

One tested install flow:

```bash
sudo apt install xz-utils
sudo mkdir -p /opt
sudo tar -C /opt -xvf arm-gnu-toolchain-14.3.rel1-x86_64-arm-none-eabi.tar.xz
export PATH=/opt/arm-gnu-toolchain-14.3.rel1-x86_64-arm-none-eabi/bin:$PATH
arm-none-eabi-gcc --version
```

## Build Firmware

Tested build command:

```bash
cd ports/stm   # from the repository root
export PATH=/opt/arm-gnu-toolchain-14.3.rel1-x86_64-arm-none-eabi/bin:$PATH
make BOARD=citronics_limeboardv1 CC=arm-none-eabi-gcc
```

Build output is written to:

```bash
ports/stm/build-citronics_limeboardv1/
```

Useful artifacts:

```bash
ports/stm/build-citronics_limeboardv1/firmware.bin
ports/stm/build-citronics_limeboardv1/firmware.uf2
```

## Flash Firmware With DFU

Copy the built binary to the machine physically connected to the board:

```bash
scp -O ports/stm/build-citronics_limeboardv1/firmware.bin USER@TARGET:/home/USER/firmware.bin
```

On the target machine, install the required tools if needed:

```bash
sudo apt install dfu-util micropython-mpremote
```

Optional connectivity check before rebooting to DFU:

```bash
mpremote a0 exec 'import os, board; print(os.uname()); print(board.board_id)'
```

### DFU Entry Sequence For This Board

For Limeboard, the DFU entry sequence is:

1. Push and hold `BOOT0`.
2. Push `RESET` while keeping `BOOT0` pushed.
3. Release `BOOT0`.

Then verify DFU mode:

```bash
sudo dfu-util -l
```

Expected USB identity in DFU mode:

```text
1234:abcd STMicroelectronics STM Device in DFU Mode
```

Flash the firmware:

```bash
sudo dfu-util -a 0 --dfuse-address 0x08000000 -D /home/USER/firmware.bin
```

Successful flash ends with:

```text
Download done.
File downloaded successfully
```

After flashing, reset the board back into normal run mode.

## Post-Flash Check

After reset, confirm the board is running the expected firmware:

```bash
mpremote a0 exec 'import os, sys, board; print(os.uname()); print(sys.implementation); print(board.board_id)'
mpremote a0 exec 'help("modules")'
```

Expected board id:

```text
citronics_limeboardv1
```

Expected USB runtime identity:

```text
ffff:0001 Citronics Limeboard internal STM32F401
```

## Optional Local Optimization

Sparse checkout can be used locally to save disk space, but it is not required for contributors and should be treated as a personal optimization only.
