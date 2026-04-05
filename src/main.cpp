#include <Arduino.h>

uint8_t ledState = 0;
uint8_t lastButtonState = LOW;


void setup() {
  Serial.begin(9600);
  delay(2000);
  pinMode(13 , OUTPUT);
  pinMode(2, INPUT);
}

void loop() {
  uint8_t buttonState = digitalRead(2);
  
  if (buttonState == HIGH && lastButtonState == LOW) {
    ledState = !ledState; 
    digitalWrite(13, ledState);
    Serial.print("lED toggled - now: ");
    Serial.println(ledState ? "ON" : "OFF");
  }
   lastButtonState = buttonState;
   delay(50);
}