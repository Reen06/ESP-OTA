# ESP32-S3 Device Information Report

**Generated:** 2025-12-26  
**Device Location:** COM3  
**Analysis Date:** 2025-12-26

---

## Device Identification

### USB Connection Details
- **COM Port:** COM3
- **Hardware ID:** `USB VID:PID=303A:1001 SER=10:51:DB:8E:E8:18`
- **Location:** `-1:x.0`
- **Description:** USB Serial Device (COM3)

### Vendor/Product IDs
- **VID (Vendor ID):** `303A` - Espressif Systems
- **PID (Product ID):** `1001` - ESP32-S3 Series
- **Serial Number:** `10:51:DB:8E:E8:18`

---

## Chip Specifications

### Chip Information
- **Chip Type:** ESP32-S3
- **Package:** QFN56 (56-pin Quad Flat No-leads package)
- **Revision:** v0.2
- **Crystal Frequency:** 40MHz
- **USB Mode:** USB-Serial/JTAG (native USB support)

### Features
- ✅ **WiFi:** 802.11 b/g/n support
- ✅ **Bluetooth:** BLE (Bluetooth Low Energy) support
- ✅ **PSRAM:** 8MB Embedded PSRAM (AP_3v3 - 3.3V)
- ✅ **Native USB:** USB-Serial/JTAG interface

### Memory Specifications
- **Flash Memory:** 16MB (detected)
- **Flash Type:** Quad (4 data lines)
- **Flash Voltage:** 3.3V (set by eFuse)
- **Flash Manufacturer ID:** 85
- **Flash Device ID:** 2018
- **PSRAM:** 8MB embedded

### MAC Address
- **MAC Address:** `10:51:DB:8E:E8:18`
- **Format:** IEEE 802.3 (Ethernet-style MAC)

---

## ESP32-S3 Technical Details

### Processor
- **Architecture:** Xtensa LX7 dual-core 32-bit
- **CPU Frequency:** Up to 240 MHz (configurable)
- **Instruction Set:** RISC-V compatible (ESP32-S3 uses Xtensa LX7, not RISC-V - this is ESP32-S3 specific)

### Key Differences from ESP32 Classic
The ESP32-S3 is an upgraded version with:
- Native USB support (no external USB-to-Serial chip needed)
- Better power efficiency
- Improved WiFi and Bluetooth performance
- More GPIO pins (45 vs 34)
- Enhanced security features
- Better AI/ML acceleration capabilities

### GPIO Capabilities
- **Total GPIOs:** Up to 45 programmable GPIOs
- **ADC:** 20 channels (12-bit)
- **DAC:** 2 channels (8-bit)
- **PWM:** Multiple channels
- **SPI:** Multiple interfaces
- **I2C:** Multiple interfaces
- **UART:** Multiple interfaces
- **Touch:** Capacitive touch sensors
- **RMT:** Remote control peripheral

---

## Firmware Information

### Flash Memory Layout (Typical ESP32-S3)
```
0x0000 - 0x0FFF    Bootloader (4KB)
0x1000 - 0x8FFF    Partition Table (32KB)
0x9000 - 0xFFFF    NVS (Non-Volatile Storage)
0x10000 - 0x1FFFF  OTA_0 (Application partition)
0x20000 - 0x2FFFF  OTA_1 (OTA update partition)
...                Additional partitions
```

### Saved Firmware Files
The following firmware sections have been successfully read and saved from the device:

1. **device_bootloader.bin** (4,096 bytes / 4 KB)
   - Location: 0x0000 - 0x0FFF
   - Contains: Bootloader code
   - Status: ✅ Successfully saved

2. **device_partitions.bin** (32,768 bytes / 32 KB)
   - Location: 0x1000 - 0x8FFF
   - Contains: Partition table and NVS data
   - Status: ✅ Successfully saved

3. **device_app.bin** (1,048,576 bytes / 1,024 KB / 1 MB)
   - Location: 0x10000 - 0x110000
   - Contains: Application firmware (first 1MB of app partition)
   - Status: ✅ Successfully saved

**Total Saved:** 1,085,440 bytes (~1.04 MB)

**Note:** The full 16MB flash dump would require reading additional sections. The application partition may extend beyond 1MB depending on the partition table configuration. These three files represent the critical boot and application sections of the firmware.

---

## Device Capabilities

### Communication Interfaces
- **WiFi:** 802.11 b/g/n (2.4 GHz)
  - Station mode
  - Access Point mode
  - Station + AP mode
- **Bluetooth:** BLE 5.0
  - Central mode
  - Peripheral mode
  - Mesh networking support
- **USB:** Native USB 2.0
  - Serial communication
  - JTAG debugging
  - USB device mode (HID, CDC, etc.)

### Development Support
- **Arduino Framework:** ✅ Supported
- **ESP-IDF:** ✅ Supported (Espressif IoT Development Framework)
- **MicroPython:** ✅ Supported
- **CircuitPython:** ✅ Supported
- **PlatformIO:** ✅ Supported (as configured)

---

## Power Specifications

### Operating Voltage
- **Flash Voltage:** 3.3V (set by eFuse)
- **PSRAM Voltage:** 3.3V (AP_3v3)
- **I/O Voltage:** 3.3V

### Power Consumption (Typical)
- **Active Mode:** ~80-240mA (depending on CPU frequency and peripherals)
- **Light Sleep:** ~0.8mA
- **Deep Sleep:** ~10µA (with RTC memory retention)
- **Hibernation:** ~2.5µA

---

## Development Board Information

### Product Model
- **Model:** UEDX46460015-MD50E
- **Type:** ESP32-S3 Development Board with Circular AMOLED Display
- **Form Factor:** Circular (Φ50 mm diameter)

### Board Features
- **Display:** 1.5" circular AMOLED (466×466 pixels)
- **Display Driver:** CO5300AF-42
- **Touch Controller:** CST820
- **User Interface:** Rotary knob, press button, and touch
- **Native USB:** USB-Serial/JTAG (no external USB-to-Serial chip)
- **Memory:** 16MB flash, 8MB PSRAM
- **LVGL Compatible:** Designed for LVGL graphics library

### Common Pinout (ESP32-S3)
- **GPIO 2:** Often used for onboard LED
- **GPIO 19/20:** USB D+/D- (native USB)
- **GPIO 43/44:** USB D+/D- (alternative)
- **GPIO 46:** Boot button (typical)
- **GPIO 0:** Reset button (typical)
- **SPI Pins:** Used for display communication
- **Touch Pins:** Connected to CST820 touch controller
- **Rotary Encoder Pins:** For rotary knob functionality

---

## Security Features

### Hardware Security
- **Secure Boot:** Supported (can be enabled)
- **Flash Encryption:** Supported (can be enabled)
- **eFuse:** One-time programmable fuses for security settings
- **Digital Signature:** Supported for secure boot

### Current Security Status
- Flash encryption: Unknown (requires additional analysis)
- Secure boot: Unknown (requires additional analysis)
- eFuse status: Partially readable (voltage and flash type confirmed)

---

## Recommendations

### For Development
1. **Update PlatformIO Configuration:**
   - Change board from `esp32dev` to `esp32-s3-devkitc-1` or appropriate ESP32-S3 board
   - This will ensure correct pin mappings and features

2. **Verify Pin Mappings:**
   - ESP32-S3 has different GPIO numbers than classic ESP32
   - Onboard LED may be on a different pin (check board documentation)

3. **Utilize Native USB:**
   - Can use native USB for serial communication
   - No need for external USB-to-Serial chip
   - Faster upload speeds possible

### For Firmware Analysis
1. **Read Full Flash:**
   ```powershell
   python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 read_flash 0x0 0x1000000 device_full_flash.bin
   ```
   This will read all 16MB of flash memory.

2. **Analyze Partition Table:**
   Use esptool or ESP-IDF tools to parse the partition table from `device_partitions.bin`

3. **Extract Application:**
   Use binwalk or similar tools to analyze the application firmware

---

## Commands Used for Analysis

```powershell
# List devices
python -m platformio device list

# Get chip information
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 chip_id

# Get flash information
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 flash_id

# Read MAC address
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 read_mac

# Read bootloader (4KB)
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 read_flash 0x0 0x1000 device_bootloader.bin

# Read partition table (32KB)
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 read_flash 0x1000 0x8000 device_partitions.bin

# Read application firmware (1MB)
python "C:\Users\acave\.platformio\packages\tool-esptoolpy\esptool.py" --port COM3 read_flash 0x10000 0x100000 device_app.bin
```

---

## Additional Resources

- [ESP32-S3 Datasheet](https://www.espressif.com/sites/default/files/documentation/esp32-s3_datasheet_en.pdf)
- [ESP32-S3 Technical Reference Manual](https://www.espressif.com/sites/default/files/documentation/esp32-s3_technical_reference_manual_en.pdf)
- [ESP32-S3 DevKitC-1 User Guide](https://docs.espressif.com/projects/esp-idf/en/latest/esp32s3/hw-reference/esp32s3/user-guide-devkitc-1.html)
- [PlatformIO ESP32-S3 Boards](https://docs.platformio.org/en/latest/boards/espressif32/index.html)

---

## Notes

- The device uses native USB, so no external USB-to-Serial driver is needed
- The 8MB PSRAM provides additional RAM for applications
- The 16MB flash is quite large, suitable for OTA updates and file systems
- VID:PID 303A:1001 is specific to ESP32-S3 series with native USB

---

**End of Report**

