# ESP32 OTA Starter Project

A PlatformIO project template for ESP32 Dev board with Arduino framework. This project includes a basic LED blink example with serial boot messages.

## Project Overview

- **Board**: ESP32 Dev Module
- **Platform**: Espressif 32
- **Framework**: Arduino
- **Serial Monitor**: 115200 baud
- **Upload Speed**: 921600 baud

## Prerequisites

- Python 3.x installed
- PlatformIO Core installed (via `pip install platformio`)
- ESP32 Dev board
- USB cable for programming

## Installation

### 1. Install PlatformIO Core

If PlatformIO is not already installed:

```powershell
python -m pip install platformio
```

Verify installation:

```powershell
python -m platformio --version
```

### 2. Clone/Download Project

Ensure you have the project files in your workspace:
- `platformio.ini` - Project configuration
- `src/main.cpp` - Main source code
- `README.md` - This file

## Project Structure

```
ESP32/
├── platformio.ini      # PlatformIO configuration
├── src/
│   └── main.cpp        # Main application code
├── include/            # Header files (if needed)
├── lib/                # Private libraries (if needed)
└── README.md           # This file
```

## Usage

### Build the Project

Compile the firmware:

```powershell
python -m platformio run
```

### Upload to ESP32

Upload the compiled firmware to your ESP32 board via USB:

```powershell
python -m platformio run --target upload
```

**Note**: If the upload port is not auto-detected, specify it manually:

```powershell
python -m platformio run --target upload --upload-port COM3
```

Replace `COM3` with your actual COM port (check Device Manager on Windows).

### Open Serial Monitor

View serial output from the ESP32:

```powershell
python -m platformio device monitor
```

### Build and Upload in One Command

```powershell
python -m platformio run --target upload
```

### Upload and Monitor

Upload firmware and immediately open serial monitor:

```powershell
python -m platformio run --target upload && python -m platformio device monitor
```

## What the Code Does

The `main.cpp` file:

1. **Initializes Serial Communication** at 115200 baud
2. **Prints Boot Information**:
   - Chip model and revision
   - CPU frequency
   - Free heap memory
3. **Blinks Onboard LED** (GPIO 2) every second
4. **Prints LED Status** to serial monitor

## Configuration

### Serial Monitor Speed

Default: 115200 baud

To change, edit `platformio.ini`:

```ini
monitor_speed = 115200
```

### Upload Speed

Default: 921600 baud (fast)

If you experience upload failures, reduce to 460800 baud in `platformio.ini`:

```ini
upload_speed = 460800
```

### Board Selection

Current board: `esp32dev`

To use a different ESP32 board, change in `platformio.ini`:

```ini
board = your_board_name
```

## Troubleshooting

### Upload Fails

1. **Check USB Connection**: Ensure the ESP32 is properly connected
2. **Check COM Port**: Verify the correct COM port in Device Manager
3. **Reduce Upload Speed**: Change `upload_speed = 460800` in `platformio.ini`
4. **Press BOOT Button**: Some boards require holding BOOT during upload
5. **Check Drivers**: Ensure USB-to-Serial drivers are installed (CP2102, CH340, etc.)

### Serial Monitor Shows Nothing

1. **Check Baud Rate**: Ensure monitor speed matches code (115200)
2. **Check Connection**: Verify USB cable is connected
3. **Reset Board**: Press RESET button on ESP32
4. **Check Port**: Ensure correct COM port is selected

### Build Errors

1. **Update PlatformIO**: `python -m pip install --upgrade platformio`
2. **Clean Build**: `python -m platformio run --target clean`
3. **Check Dependencies**: Ensure all required packages are installed

### Port Not Found

1. **Check Device Manager** (Windows) to find COM port
2. **List Available Ports**:
   ```powershell
   python -m platformio device list
   ```
3. **Specify Port Manually** in upload command

## Useful Commands

### List Connected Devices

```powershell
python -m platformio device list
```

### Clean Build Files

```powershell
python -m platformio run --target clean
```

### Show Project Info

```powershell
python -m platformio project config
```

### Update Platform and Tools

```powershell
python -m platformio platform update
```

## Next Steps

This is a starter template. You can extend it with:

- WiFi connectivity
- OTA (Over-The-Air) updates
- Web server
- Sensor integration
- MQTT communication
- And more!

## Resources

- [PlatformIO Documentation](https://docs.platformio.org/)
- [ESP32 Arduino Core](https://github.com/espressif/arduino-esp32)
- [ESP32 Dev Board Pinout](https://randomnerdtutorials.com/esp32-pinout-reference-gpios/)

## License

This project is provided as-is for educational and development purposes.

