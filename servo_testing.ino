#include <Servo.h>

Servo testServo;

void setup() {
  testServo.attach(4);   // change this pin later
}

void loop() {
  testServo.write(0);
  delay(600);

  testServo.write(70);
  delay(600);

  testServo.write(0);
  delay(600);
}