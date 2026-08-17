// Day 3: Light Intensity Monitor with Alert System
// Components: LDR (light sensor), LED, Buzzer
#include <Arduino.h>

const int ldrPin = A0;
const int ledPin = 8;
const int buzzerPin = 9;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightLevel = analogRead(ldrPin);   // 0 = darkest, 1023 = brightest

  Serial.print("Light Level: ");
  Serial.println(lightLevel);

  if (lightLevel < 200) {
    digitalWrite(ledPin, HIGH);      // Too dark — turn on LED
    digitalWrite(buzzerPin, HIGH);   // Buzzer alert for low light
  } else if (lightLevel > 900) {
    digitalWrite(ledPin, HIGH);      // Too bright — LED as warning
    digitalWrite(buzzerPin, LOW);
  } else {
    digitalWrite(ledPin, LOW);       // Normal light, all OFF
    digitalWrite(buzzerPin, LOW);
  }

  delay(1000);
}