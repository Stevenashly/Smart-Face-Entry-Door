#include <Servo.h>

int servoPin = 9;
int MAX_ANGLE = 90;

Servo myServo;

void setup() {
    Serial.begin(9600);
    myServo.attach(servoPin);
}

void loop() {
  
 if (Serial.available() > 0) {     
    char data = Serial.read();     

    if (data == '1') {
        myServo.write(MAX_ANGLE);
    }
    else if (data == '0') {
      myServo.write(0);
    }
  }

   
}