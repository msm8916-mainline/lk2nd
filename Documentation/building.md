# Building lk2nd

## Requirements
- `make`
- Python 3: `python3`
- ARM (32 bit) GCC tool chain
  - Arch Linux: `arm-none-eabi-gcc`
  - Alpine Linux and postmarketOS: `gcc-arm-none-eabi`
  - Debian and Ubuntu: `gcc-arm-none-eabi`
  - Fedora: `arm-none-eabi-gcc-cs`
- [Device Tree Compiler](https://git.kernel.org/pub/scm/utils/dtc/dtc.git)
  - Arch Linux: `dtc`
  - Alpine Linux and postmarketOS: `dtc`
  - Debian and Ubuntu: `device-tree-compiler`
  - Fedora: `dtc`
- libfdt
  - Alpine Linux and postmarketOS: `dtc-dev`
  - Debian and Ubuntu: `libfdt-dev`
  - Fedora: `libfdt-devel`
- GNU tar
  - Alpine Linux and postmarketOS: `tar`
- Optional requirements when using image signing
  - Arch Linux: `python-pyasn1-modules python-pycryptodome`
  - Alpine Linux and postmarketOS: `py3-asn1-modules py3-pycryptodome`
  - Debian and Ubuntu: `python3-pyasn1-modules python3-pycryptodome`
  - Fedora: `python3-pyasn1-modules python3-pycryptodomex`

## Building lk2nd

Check targets.md for the make target you should use below.
(It depends on the SoC of your device.)

```
$ make TOOLCHAIN_PREFIX=arm-none-eabi- lk2nd-msmXXXX
```

Replace `TOOLCHAIN_PREFIX` with the path to your tool chain.
`lk2nd.img` is built and placed into `build-lk2nd-msmXXXX/lk2nd.img`.

## Building lk1st

**Note:** Unlike lk2nd, lk1st is still experimental and therefore not described
here yet.

## Additional build flags

lk2nd build system provides few additional compile time settings that you can add
to the `make` cmdline to enable some additional features.

### General settings

#### `DEBUG=` - Log level

Set to 0 to suppress most of the logging, set to 2 to enable excessive log messages
(may slow down boot). Default is 1.

#### `DEBUG_FBCON=` - Enable logging to the display

Set to 1 to make lk2nd print the logs on the screen.

#### `DEBUG_UART_ID=` - Configure UART instance to use for debug output

Configure which UART instance of the SoC to log debug messages to. Only specific
UART instances are supported currently:

  - `mdm9607`: 2, 5

#### `LK2ND_VERSION=` - Override lk2nd version string

By default lk2nd build system will try to get the version from git. If you need
to override the version (i.e. if you want to package lk2nd build), set this varable.

#### `LK2ND_FORCE_FASTBOOT=` - Force lk2nd to boot into fastboot menu

By setting this option to 1 lk2nd will always enter the menu upon boot instead of
continuing with the usual workflow. This is useful for debugging and development.

#### `LK2ND_FASTBOOT_TIMER=` - Start Fastboot before proceeding with normal boot

Start Fastboot for the specified amount of milliseconds and continue normal boot
unless boot is interrupted by sending Fastboot commands. This is meant for
devices without screen and without any available keys for triggering Fastboot.
This option is currently incompatible with the lk2nd display menu (although
support could be added on request).

To stay in Fastboot, send `fastboot oem help` or any other Fastboot command.
`fastboot getvar` does not cancel the timer because it is often sent
automatically for device probing.

If booting fails after the timer expires, lk2nd stays in Fastboot.

#### `LK2ND_FASTBOOT_DELAY=` - Add delay before booting via Fastboot (ms)

This can help with debugging on devices with carkit uart.
You need to switch the cable before starting linux to see all the logs.

#### `PANIC_REBOOT_MODE=` - Configure reboot mode target after panics

LK tries to reboot when a fatal error (panic) occurs during runtime. This option
allows changing the mode the device attempts to reboot to. Note that due to
firmware differences across different vendors, this option may just trigger
a normal reboot, without landing in the fastboot/download mode.

The default depends on the project configuration:
- **lk2nd:** `FASTBOOT_MODE`
- **lk1st:** `EMERGENCY_DLOAD`
- **Stock:** `NORMAL_DLOAD`
- Other options: `NO_REBOOT`, `NORMAL_REBOOT`, `RECOVERY_MODE`

### lk2nd specific

#### `LK2ND_ADTBS=`, `LK2ND_QCDTBS=`, `LK2ND_DTBS=` - Only build listed dtbs

#### `LK2ND_BOOT_MEM_SIZE=` - Max boot memory size in bytes

Set the maximum amount of memory available for booting (kernel, device tree,
and initramfs). Default is `0x03200000` (50 MiB).

### lk1st specific

#### `LK2ND_COMPATIBLE=` - Board compatible

Set the board compatible value. 

#### `LK2ND_BUNDLE_DTB=` - Board dtb file

Use this dtb for lk1st build.

#### `LK2ND_DISPLAY=` - Display panel driver

Set specific panel driver. By default it uses `cont-splash`.

### Signing of images

#### `SIGN_BOOTIMG=` - Sign `lk2nd.img` after build

Set to 1 to have the resulting `lk2nd.img` be signed for AVB1. By default
images are not signed.

#### `BOOTIMG_CERT=` and `BOOTIMG_KEY=` - Set signing credentials used to sign images

Set the signing certificate and private key to use for signing boot images.
If signing is enabled and no keys are specified a pair of default test keys
from the AOSP 13 source tree located in `lk2nd/certs/` are used to sign the
image.
`BOOTIMG_CERT` is expected to be in X.509 PEM format and `BOOTIMG_KEY` is
expected to be in PKCS#8 format.
