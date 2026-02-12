#include <Arduino.h>

void setup() {
  // put your setup code here, to run once:
 pinMode(9, INPUT_PULLUP); pinMode(12, OUTPUT);
}

void loop() {
  static bool state = false;
  static bool lastButtonState = HIGH;
  bool buttonState = digitalRead(9);
  if (lastButtonState == HIGH && buttonState == LOW) {
  state = !state;           
  digitalWrite(12, state);      
  delay(200);
 }
  lastButtonState = buttonState;
}
