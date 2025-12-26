#include <Arduino.h>

// Device: UEDX46460015-MD50E - ESP32-S3 with Circular AMOLED Display
// Features: 1.5" AMOLED (466x466), Rotary Knob, Touch, WiFi, BLE 5.0
// Memory: 8MB PSRAM, 16MB Flash

// Onboard LED pin for ESP32-S3 (typically GPIO 2)
// Note: This board may have different LED pin - adjust if needed
#define LED_BUILTIN 2

void setup() {
  // Initialize serial communication at 115200 baud
  Serial.begin(115200);
  
  // Wait for serial port to connect (useful for native USB boards)
  while (!Serial) {
    delay(10);
  }
  
  // Print boot message
  Serial.println("\n\n=================================");
  Serial.println("ESP32-S3 OTA Starter - Boot Complete");
  Serial.println("Device: UEDX46460015-MD50E");
  Serial.println("=================================");
  Serial.print("Chip Model: ");
  Serial.println(ESP.getChipModel());
  Serial.print("Chip Revision: ");
  Serial.println(ESP.getChipRevision());
  Serial.print("CPU Frequency: ");
  Serial.print(ESP.getCpuFreqMHz());
  Serial.println(" MHz");
  Serial.print("Free Heap: ");
  Serial.print(ESP.getFreeHeap());
  Serial.println(" bytes");
  
  // PSRAM information (ESP32-S3 specific)
  #ifdef BOARD_HAS_PSRAM
    Serial.print("PSRAM Size: ");
    Serial.print(ESP.getPsramSize());
    Serial.println(" bytes");
    Serial.print("Free PSRAM: ");
    Serial.print(ESP.getFreePsram());
    Serial.println(" bytes");
  #endif
  
  Serial.print("Flash Size: ");
  Serial.print(ESP.getFlashChipSize());
  Serial.println(" bytes");
  Serial.println("=================================\n");
  
  // Configure LED pin as output
  pinMode(LED_BUILTIN, OUTPUT);
  
  Serial.println("LED blinking started...");
  Serial.println("Note: This is a basic example. The device supports:");
  Serial.println("  - 1.5\" Circular AMOLED Display (466x466)");
  Serial.println("  - Rotary Knob interaction");
  Serial.println("  - Touch input (CST820)");
  Serial.println("  - LVGL graphics library");
  Serial.println("  - WiFi & BLE 5.0");
}

void loop() {
  // Turn LED on
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("LED ON");
  delay(1000);
  
  // Turn LED off
  digitalWrite(LED_BUILTIN, LOW);
  Serial.println("LED OFF");
  delay(1000);
}

