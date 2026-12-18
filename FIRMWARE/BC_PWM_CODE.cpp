#include <Arduino.h>

#include "BC_PWM_CODE.h"

void BC_PWM_INIT(){
  // A non-inverting PWM signal with an output frequency of ~= 500khz for pins 9 and 10
  DDRB |= (1 << 1); // Pin 9
  DDRB |= (1 << 2); // Pin 10
  // DDRB |= ((1 << 1) | (1 << 2));

  //Reset Counter and registers on initialization
  TCNT1 = 0;
  TCCR1A = 0;
  TCCR1B = 0;

  // Initilize the prescaler
  TCCR1B |= (1 << CS10); // N = 1
  TCCR1B &= ~((1 << CS11) | (1 << CS12));

  // Set the TOP Value
  ICR1 = 31; // 31

  // Set the duty cycle -- > D = OCR1B / (ICR1 + 1)
      
  OCR1A = 19; // BC 1 19
  OCR1B = 19; // BC 2 19


  // Initialize the mode -> Fast PWM
  TCCR1A |= ((1 << WGM11)); // Waveform generation mode description Mode 14
  TCCR1B |=  (1<<WGM12) | (1<<WGM13); // Since the WGM bits are split between the two registers (TCCR1A and TCCR1B)

  // Clear OC1B on compare match, set OC1B (pin 10) at BOTTOM (non-inverting mode)
  TCCR1A |= (1 << COM1B1);
  TCCR1A &= ~(1 << COM1B0);

  // Clear OC1B on compare match, set OC1B (pin 9) at BOTTOM (non-inverting mode)
  TCCR1A |= (1 << COM1A1);
  TCCR1A &= ~(1 << COM1A0);


}
