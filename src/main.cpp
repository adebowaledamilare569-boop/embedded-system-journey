#include <Arduino.h>
uint8_t ledState = 0;
uint8_t lastButtonState = LOW;
uint8_t buttonState = LOW;
uint32_t lastDebounceTime =0;
const uint8_t DEBOUNCE_DELAY = 50;

void setup() {
  Serial.begin(9600);
  delay(2000);
  pinMode(13 , OUTPUT);     
  pinMode(2, INPUT);
}

void  loop() {
  uint8_t reading = digitalRead(2);

  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }
  if ((millis() - lastDebounceTime) > DEBOUNCE_DELAY) {
    if(reading != buttonState) {
      buttonState = reading ;
      if (buttonState == HIGH) {
        ledState = !ledState;
        digitalWrite(13, ledState);
        Serial.print("LED toggled ->");
        Serial.println(ledState ? "ON" : "OFF");

      }
    }
  
  }

  lastButtonState = reading;
}

