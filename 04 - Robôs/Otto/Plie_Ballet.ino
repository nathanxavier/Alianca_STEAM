#include <Servo.h>

Servo myservo1, myservo2;  // create Servo object to control a servo
// twelve Servo objects can be created on most boards

int pos = 0;    // variable to store the servo position

void setup() {
  myservo1.attach(3);
  myservo2.attach(4);
}

void loop() {
  
  
  for (pos = 30; pos <= 180; pos += 1) {
    // in steps of 1 degree
    myservo1.write(180-pos);
    myservo2.write(pos);
    delay(15);
  }
  for (pos = 180; pos >= 30; pos -= 1) {
    myservo1.write(180-pos);
    myservo2.write(pos);
    delay(15);
  }
}
