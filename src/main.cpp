#include <Arduino.h>

void fadeLED(uint8_t pin, uint16_t stepDelay) {
  for (uint16_t i = 0; i <= 255; i++) {
    analogWrite(pin, i);
    delay(stepDelay);
  }
  for (uint16_t i = 255; i > 0; i--) {
    analogWrite(pin, i);
    delay(stepDelay);
  }
  analogWrite(pin, 0);
}

void setup() {
  Serial.begin(9600);
  delay(2000);
  pinMode(9, OUTPUT);
}

void loop() {
  uint16_t rawValue  = analogRead(A0);
  uint16_t stepDelay = map(rawValue, 0, 1023, 1, 20);

  Serial.print(F("Pot: "));
  Serial.print(rawValue);
  Serial.print(F("  |  Step delay: "));
  Serial.print(stepDelay);
  Serial.println(F("ms"));

  fadeLED(9, stepDelay);
}