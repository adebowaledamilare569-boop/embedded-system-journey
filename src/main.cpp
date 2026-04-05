#include <Arduino.h>

void blinkLED(uint8_t times, uint16_t duration) {
 for (uint8_t i = 0; i < times; i++) {
   digitalWrite(13, HIGH); 
   delay(duration); 
   digitalWrite(13, LOW); 
   delay(duration); 
 }
}

void setup() {
  Serial.begin(9600); 
  delay(2000);
  pinMode(13, OUTPUT);

  uint8_t counts[] = {3,3,3};
  uint16_t durations[] = {200, 600, 200};
  char letters[] = {'S', 'O', 'S'};

  for (uint8_t i = 0; i < 3; i++) {
    Serial.println(letters[i]);
    blinkLED(counts[i ], durations[i ]);
    delay(1400);
  }

}

void loop() {
  // Nothing to do here
}