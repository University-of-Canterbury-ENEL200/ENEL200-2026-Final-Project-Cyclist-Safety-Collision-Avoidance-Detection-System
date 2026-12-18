                                                                                                                                                                                                                                              
#include "BC_PWM_CODE.h"
#include <ServoTimer2Plus.h>
#include <Arduino.h>
#include "servo.h"

void setup() {

  Serial.begin(9600);

  servo_init(servoPin);
  
  //BC_PWM_INIT();
 
}

void loop() {
  // put your main code here, to run repeatedly:

  //servoTest(testPin);
  servo_rotate();

}
