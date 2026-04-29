#include <Servo.h>
Servo myServo;    
const int btnRight = 0;  
const int btnLeft = 1; 

int angle = 90;       // Starting position (center)

void setup() {
  myServo.attach(4);              
  pinMode(btnRight, INPUT_PULLUP);  
  pinMode(btnLeft, INPUT_PULLUP); 
  myServo.write(angle);      
}

void loop() {
  if (digitalRead(btnRight) == HIGH) {
    if (angle < 180) {            // Limit max angle to 180
      angle++;
      myServo.write(angle);
      delay(15);                 
    }
  }

  if (digitalRead(btnLeft) == HIGH) {
    if (angle > 0) {              // Limit min angle to 0
      angle--;
      myServo.write(angle);
      delay(15);                  
    }
  }
}