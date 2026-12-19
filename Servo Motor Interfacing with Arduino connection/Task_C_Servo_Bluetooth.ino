#include <Servo.h>
#include <SoftwareSerial.h>

Servo myServo;

SoftwareSerial bluetooth(10, 11);

int angle;

void setup() {
  myServo.attach(9);
  bluetooth.begin(9600);

  myServo.write(0);
}

void loop() {
  if (bluetooth.available()) {
    angle = bluetooth.parseInt();

    if (angle >= 0 && angle <= 180) {
      myServo.write(angle);

      bluetooth.print("Servo Angle: ");
      bluetooth.println(angle);
    }
  }
}