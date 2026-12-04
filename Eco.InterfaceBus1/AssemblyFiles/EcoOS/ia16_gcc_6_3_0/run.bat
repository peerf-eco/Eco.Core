rem mount floppy

rem imdisk -a -f "%~dp0BOOT.IMG" -m D
rem copy "%~dp0STARTUP.BIN" D:\
rem imdisk -D D:

rem pause
 "%ECO_TOOLCHAIN%\qemu_2_12\qemu-system-x86_64.exe" -m 512M -fda boot.img
rem "%ECO_TOOLCHAIN%\qemu_2_12\qemu-system-x86_64.exe" -hda virtual.vhd
rem "%ECO_TOOLCHAIN%\qemu_2_12\qemu-system-i386.exe" -fda boot.img
rem pause