# Device Information Folder

This folder contains all device-related documentation and firmware files for the **UEDX46460015-MD50E** ESP32-S3 development board.

## Contents

### Documentation
- **DEVICE_INFO.md** - Comprehensive device analysis and technical information
- **PRODUCT_SPECIFICATIONS.md** - Complete product specifications and features
- **README.md** - This file

### Firmware Files
- **device_bootloader.bin** (4 KB) - Bootloader firmware
- **device_partitions.bin** (32 KB) - Partition table and NVS data
- **device_app.bin** (1 MB) - Application firmware

## Device Summary

**Model:** UEDX46460015-MD50E  
**Chip:** ESP32-S3 @ 240 MHz  
**Memory:** 8MB PSRAM, 16MB Flash  
**Display:** 1.5" Circular AMOLED (466×466 pixels)  
**Features:** Rotary Knob, Touch, WiFi, BLE 5.0, LVGL Compatible

## Quick Reference

- **COM Port:** COM3 (check Device Manager for current port)
- **MAC Address:** 10:51:DB:8E:E8:18
- **USB VID:PID:** 303A:1001
- **Development Platforms:** PlatformIO, ESP-IDF, Arduino

## Restoring Firmware

To restore the saved firmware to the device:

```powershell
# Restore bootloader
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 write_flash 0x0 device_bootloader.bin

# Restore partition table
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 write_flash 0x1000 device_partitions.bin

# Restore application
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 write_flash 0x10000 device_app.bin
```

**Warning:** Only restore firmware if you understand the implications. This will overwrite any current firmware on the device.

## Notes

- All firmware files were read from the device on 2025-12-26
- The device uses native USB, so no external USB-to-Serial driver is needed
- The board is compatible with LVGL for graphics development
- Example code is available for beginners

