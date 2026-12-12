#include <Servo.h>

Servo myservo1, myservo2;  // create Servo object to control a servo
// twelve Servo objects can be created on most boards

int pos = 0;    // variable to store the servo position

void setup() {
  myservo1.attach(3);
  myservo2.attach(4);
  
  for (pos = 0; pos <= 90; pos += 1) {
    myservo1.write(pos);
    myservo2.write(pos);
    delay(10);
  }

}

void loop() {
  for (pos = 0; pos <= 180; pos += 1) {
    myservo1.write(pos);
    delay(5);
  }
  
  for (pos = 90; pos <= 150; pos += 1) {
    myservo2.write(pos);
    delay(5);
  }

  for (pos = 0; pos <= 180; pos += 1) {
    myservo1.write(pos);
    delay(10);
  }

  for (pos = 180; pos >= 30; pos -= 1) {
    myservo1.write(pos);
    delay(10);
  }

  for (pos = 30; pos <= 180; pos += 1) {
    myservo1.write(pos);
    delay(10);
  }

  for (pos = 180; pos >= 70; pos -= 1) {
    myservo1.write(pos);
    delay(10);
  }

  for (pos = 150; pos >= 90; pos -= 1) {
    myservo2.write(pos);
    delay(5);
  }

}
