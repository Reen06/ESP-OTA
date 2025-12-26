# Product Specifications - UEDX46460015-MD50E

**Model:** UEDX46460015-MD50E  
**Device Type:** ESP32-S3 Development Board with Circular Display  
**Last Updated:** 2025-12-26

---

## Product Overview

This is a high-performance ESP32-S3 development board featuring a circular AMOLED display, rotary knob interaction, and comprehensive connectivity options. Designed for smart appliance integration and IoT applications.

---

## Hardware Specifications

### Core Processing
- **CPU:** ESP32-S3 @ 240 MHz
- **Architecture:** Xtensa LX7 dual-core 32-bit
- **Operating System:** RTOS (Real-Time Operating System)
- **RAM:** 8MB PSRAM
- **Flash Memory:** 16MB
- **Performance:** Robust performance ensuring smooth and reliable operation

### Memory Details
- **PSRAM:** 8MB embedded (AP_3v3 - 3.3V)
- **Flash:** 16MB Quad SPI Flash (4 data lines, 3.3V)
- **Flash Type:** Quad (4 data lines)
- **Flash Voltage:** 3.3V

### Display Specifications
- **Display Type:** AMOLED (Active Matrix Organic Light Emitting Diode)
- **Screen Size:** 1.5 inch (circular)
- **Resolution:** 466 × 466 pixels
- **Driver IC:** CO5300AF-42
- **Touch IC:** CST820
- **Brightness:** 1000 cd/m² (very bright)
- **Viewing Direction:** All directions (360° viewing angle)
- **Outline Dimension (Screen):** Φ50 mm (diameter)
- **Outline Dimension (Device):** Φ50 mm (diameter)
- **Display Mode:** AMOLED

### User Interface
- **Interaction Methods:**
  - **Rotary Knob:** Intuitive rotary knob for easy navigation and control
  - **Press:** Button press functionality
  - **Touch:** Capacitive touch support via CST820 IC

### Connectivity
- **Interface:** UART/USB
- **USB:** Native USB-Serial/JTAG (no external chip needed)
- **Wireless:**
  - **WiFi:** 2.4GHz Wi-Fi (802.11 b/g/n)
  - **Bluetooth:** BLE 5.0 (Bluetooth Low Energy)
  - **BLE Mesh:** Bluetooth Mesh networking support

### Power Specifications
- **Operating Voltage:** 5V
- **Operating Current:** 220mA (typical)
- **Operating Temperature:** -20°C to 70°C
- **Power Efficiency:** Optimized for low power consumption

### Physical Dimensions
- **Device Diameter:** Φ50 mm (circular form factor)
- **Screen Diameter:** Φ50 mm
- **Package:** QFN56 (56-pin Quad Flat No-leads)

---

## Development Capabilities

### Supported Development Platforms
- ✅ **PlatformIO** (recommended for this project)
- ✅ **ESP-IDF** (Espressif IoT Development Framework)
- ✅ **Arduino Framework**
- ✅ **LVGL** (Light and Versatile Graphics Library) - compatible for GUI development
- ✅ **MicroPython**
- ✅ **CircuitPython**

### Development Features
- **Example Code:** Provided for beginners
- **Native USB:** Direct programming without external adapters
- **JTAG Debugging:** Built-in support via USB
- **OTA Updates:** Supported (Over-The-Air firmware updates)

### Graphics Library Support
- **LVGL Compatible:** The board is specifically designed to work with LVGL for creating rich graphical user interfaces on the circular display

---

## Technical Features

### ESP32-S3 Chip Details
- **Chip Type:** ESP32-S3
- **Package:** QFN56
- **Revision:** v0.2
- **Crystal Frequency:** 40MHz
- **USB Mode:** USB-Serial/JTAG (native)

### GPIO Capabilities
- **Total GPIOs:** Up to 45 programmable GPIOs
- **ADC:** 20 channels (12-bit)
- **DAC:** 2 channels (8-bit)
- **PWM:** Multiple channels
- **SPI:** Multiple interfaces (for display)
- **I2C:** Multiple interfaces
- **UART:** Multiple interfaces
- **Touch:** Capacitive touch sensors (CST820)

### Security Features
- **Secure Boot:** Supported
- **Flash Encryption:** Supported
- **eFuse:** One-time programmable fuses

---

## Device Identification

### USB Connection
- **COM Port:** COM3 (example - may vary)
- **Hardware ID:** `USB VID:PID=303A:1001 SER=10:51:DB:8E:E8:18`
- **Vendor ID:** 303A (Espressif Systems)
- **Product ID:** 1001 (ESP32-S3 Series)
- **MAC Address:** 10:51:DB:8E:E8:18

---

## Use Cases

### Ideal For
- Smart home appliances
- IoT devices with display interfaces
- Wearable devices (circular form factor)
- Control panels
- Interactive displays
- Rotary encoder applications
- Touch-enabled interfaces

### Key Advantages
1. **High-Resolution Display:** 466×466 pixel circular AMOLED for vibrant visuals
2. **Intuitive Control:** Rotary knob enhances user experience
3. **Versatile Connectivity:** UART/USB and wireless options
4. **Robust Performance:** 240MHz CPU with 8MB RAM ensures smooth operation
5. **Developer Friendly:** Multiple development platforms and example code

---

## Development Notes

### Display Development
- Use LVGL library for GUI development
- Circular display requires special consideration for UI layout
- 466×466 resolution provides excellent clarity for a 1.5" display
- AMOLED technology offers high contrast and vibrant colors

### Rotary Knob Integration
- Rotary encoder functionality for navigation
- Press functionality for selection
- Can be used for menu navigation, value adjustment, etc.

### Touch Integration
- CST820 touch controller
- Supports capacitive touch gestures
- Can be used alongside rotary knob for enhanced interaction

### Memory Considerations
- 8MB PSRAM: Excellent for graphics buffers and LVGL
- 16MB Flash: Plenty of space for firmware, OTA updates, and file systems

---

## Resources

### Official Documentation
- [ESP32-S3 Datasheet](https://www.espressif.com/sites/default/files/documentation/esp32-s3_datasheet_en.pdf)
- [ESP32-S3 Technical Reference Manual](https://www.espressif.com/sites/default/files/documentation/esp32-s3_technical_reference_manual_en.pdf)
- [LVGL Documentation](https://docs.lvgl.io/)

### Development Resources
- [PlatformIO ESP32-S3 Boards](https://docs.platformio.org/en/latest/boards/espressif32/index.html)
- [ESP-IDF Programming Guide](https://docs.espressif.com/projects/esp-idf/en/latest/esp32s3/)

---

## Firmware Files

The following firmware sections have been saved from this device:

1. **device_bootloader.bin** (4 KB) - Bootloader code
2. **device_partitions.bin** (32 KB) - Partition table and NVS data
3. **device_app.bin** (1 MB) - Application firmware

**Location:** `device_info/` folder

---

**End of Specifications**

