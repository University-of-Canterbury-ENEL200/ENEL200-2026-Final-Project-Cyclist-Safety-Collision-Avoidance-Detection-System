/*EVERYTHING IS WORKING FINE
ONLY PROBLEM -> NEED TO PRESS THE BUTTONS FOR YES, NO, START, END, TWICE TO ANSWER THE QUESTION -> Slightly Resolve
PROBLEM -> Currently, you would need to hold the button for a 1ms for it to work -> Need to resolve

NEED TO FIND A WAY TO TURN THE BUTTONS ON INSTANTLY ONCE PRESSED
*/

/*
#include <Arduino.h>

#include <Wire.h>
//#include <LiquidCrystal_I2C.h>

#include "LCD_INTERFACE.h"

#include "servo.h"
#include "VOLTAGE_INDICATOR.h"
#include "BTN_INTERFACE.h"
#include <ServoTimer2Plus.h>

bool gameStarted = false;
bool lastbuttonState = false;

LiquidCrystal_I2C lcd(0x27, 16, 2); // 16 x 2 LCD screen

bool LCD_BUTTON(int lcdButton){
  int button_pressed;
}

void LCD_init(){

  lcd.init();      // Initialize the LCD hardware
  lcd.noBacklight(); // Start with backlight OFF
  delay(1000);
  lcd.clear();

}

/*bool LCD_Update(){

  if(buttonPressed && currentFlowing == true){ // Turn the LCD on when the Button is pressed
    lcd.display();
    lcd.backlight();

    gameStarted = true;

    servo_init(servoPin); // Initialize the servo to allow it to rotate

    buttonPressed = false; // now reset after detaching

    return gameStarted;
  }

  // Remove the else statement -> Just for testing
  /*else{
    lcd.noBacklight();
    lcd.noDisplay();
  }
  */




