#ifndef ENCODERS

#define ENCODERS


void encoders_init(int, int);

// Returns nothing and increments the volatile pulse;
void countPulsesA();
void countPulsesB();

float RPM_CalculationA();
float RPM_CalculationB();

void print_RPMA();
void print_RPMB();

#endif