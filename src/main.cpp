
#include <Arduino.h>

void setup() {
  Serial.begin(9600);
  delay(2000);
  pinMode(9, OUTPUT);
}

void loop() {
uint16_t rawValue = analogRead(A0);
uint8_t percent  = map(rawValue, 0, 1023,0,100);
float voltage = (rawValue / 1023.0) * 5.0;
uint8_t pwm = map(rawValue, 0, 1023, 0, 255);

analogWrite(9 , pwm);

Serial.print(F("Raw:"));
Serial.print(rawValue);
Serial.print(F("  | Percent: "));
Serial.print(percent);
Serial.print(F("% / Voltage: "));
Serial.print(voltage);
Serial.print(F("V | PWM: "));
Serial.println(pwm);    
delay(3000);

}
