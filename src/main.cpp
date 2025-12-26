#include <Arduino.h>

// Onboard LED pin for ESP32 Dev board (typically GPIO 2)
#define LED_BUILTIN 2

void setup() {
  // Initialize serial communication at 115200 baud
  Serial.begin(115200);
  
  // Wait for serial port to connect (useful for some boards)
  while (!Serial) {
    delay(10);
  }
  
  // Print boot message
  Serial.println("\n\n=================================");
  Serial.println("ESP32 OTA Starter - Boot Complete");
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
  Serial.println("=================================\n");
  
  // Configure LED pin as output
  pinMode(LED_BUILTIN, OUTPUT);
  
  Serial.println("LED blinking started...");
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

