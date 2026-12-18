#ifndef SENSORS_H
#define SENSORS_H

#include <HCSR04.h>

extern int waterPin;
extern int vibrationPin;

extern bool waterDetected;
extern bool vibrationDetected;

// Ultra-sonic sensor and buzzer pins

extern bool vehicleDetected;

extern int TRIGGER_PIN;
extern int ECHO_PIN;
extern int BUZZER_PIN;


bool waterSensor(int);
bool vibrationSensor(int);

void sensor_detection_init(int, int, int);
float sensor_measure_distance();
void sensor_print_distance(); // Prints the distance on the serial monitor for debugging purposeses

#endif