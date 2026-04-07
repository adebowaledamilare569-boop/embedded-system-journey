#include <Arduino.h>
<<<<<<< HEAD
uint8_t ledState = 0;
uint8_t lastButtonState = LOW;
uint8_t buttonState = LOW;
uint32_t lastDebounceTime =0;
const uint8_t DEBOUNCE_DELAY = 50;
=======

<<<<<<< HEAD
uint8_t ledState = 0;
uint8_t lastButtonState = LOW;

>>>>>>> 3d122c77b3dec03d3b65744f011bfb8a4ef1a4e0

void setup() {
  Serial.begin(9600);
  delay(2000);
<<<<<<< HEAD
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

=======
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
=======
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
>>>>>>> 837b2e7890ba28eb94b3c2d407ce0ae5e3314483
}
>>>>>>> 3d122c77b3dec03d3b65744f011bfb8a4ef1a4e0
