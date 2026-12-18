#include <ServoTimer2Plus.h>
#include <Arduino.h>

#include "BC_PWM_CODE.h"

ServoTimer2Plus myservo;

int servoPin = 2;

//int testPin = 8; // Apply a HIGH and LOW to simulate a switch press

/*void servoTest(int testPin){

  pinMode(testPin, OUTPUT);

  digitalWrite(testPin, HIGH); // Apply HIGH (5V) to the mosfet's gate
  delay(5000); // Apply HIGH 5V for a duration of 5s 
  digitalWrite(testPin, LOW); // Apply LOW (5V) to the mosfets gate
  
}
*/

void servo_init(int servoPin){

  if(myservo.attach(servoPin) != 0){
    Serial.println("Servo Successfully Attached");
  }

  else{
    Serial.println("Servo Not Attached!!!!");
  }

}

void servo_detach(){

  myservo.detach();
  Serial.println("Servo Successfully Detached");


}

void servo_rotate(){

  myservo.writeAngle(0);
  delay(1000);
  myservo.writeAngle(90);
  delay(1000);
  myservo.writeAngle(180);
  delay(1000);
  

}
