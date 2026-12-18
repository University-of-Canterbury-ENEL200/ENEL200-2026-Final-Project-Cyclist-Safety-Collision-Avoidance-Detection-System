#include <Arduino.h>
#include "SENSORS.h"
#include <HCSR04.h>

bool waterDetected = false;
bool vibrationDetected = false;
bool vehicleDetected = false;

int waterPin = A1;
int vibrationPin = A2;

int TRIGGER_PIN = 12;
int ECHO_PIN = 13;
int BUZZER_PIN = 7;

#define MAX_SENSOR_DISTANCE 400 // Maximum distance the sensor can measure

#define DESIRED_SENSOR_DISTANCE 200 // Adjust this value based on the desired distance we want the sensor to detect


float DISTANCE_CM;
unsigned long time;


UltraSonicDistanceSensor distanceSensor(TRIGGER_PIN, ECHO_PIN);

void sensor_detection_init(int TRIGGER_PIN, int ECHO_PIN, int BUZZER_PIN){
  // UltraSonicDistanceSensor sensor(triggerPin, echoPin, maxDistanceCm, absoluteTimeout); // Can also define the max distance and max time of measurement in (us)

  // If the distance is larger than 400cm (4m) the sensor would return a negative value
  // We can adjust the distance and the measurement time
  
  pinMode(BUZZER_PIN, OUTPUT); // Assume we are using a passive buzzer. We can adjust the frequency of the noise

}

float sensor_measure_distance(){

  float distance_cm = DISTANCE_CM;
  distance_cm = distanceSensor.measureDistanceCm();
  //float distance_m = (distance_cm / 100.0); // Could convert the distance to metres if required

  if(distance_cm > MAX_SENSOR_DISTANCE){ // distance_cm > 400cm
    Serial.print("The distance is negative");
  }

  if (distance_cm == DESIRED_SENSOR_DISTANCE){
    tone(BUZZER_PIN, 1000); // Buzzer beeps at 1khz
    delay(1000); // Delay for 1s
    tone(BUZZER_PIN, 440); // Buzzer beeps at 440hz
    delay(500); // Delay for 0.5s
    noTone(BUZZER_PIN); // Stop the beeping
    delay(20); // Delay for 20ms

    vehicleDetected = true;
    // Need logic for the motor drivers to transition to BREAK then the REVERSE state
  }

  return distance_cm;
}

void sensor_print_distance(int distance_cm){
  Serial.print(distance_cm);
  Serial.println(" cm");
}



bool waterSensor(int waterPin){

  static int sensorValue = 0; // Variable to store the input value -> Sensor is completely dry
  sensorValue = analogRead(waterPin);

  /*
  0: The sensor is completely dry.
  1 – 450: Low water level or tiny droplets.451 – 720: Medium water level.
  Above 720: High water level / sensor submerged.
  */
  
  if(sensorValue > 0){ // Assume any value greater than 0 water is detected
    waterDetected = true;
  }

  else{
    waterDetected = false;
  }

  return waterDetected;

}

bool vibrationSensor(int vibrationPin){

  static int switchState;

  pinMode(vibrationPin, INPUT_PULLUP);

  switchState = digitalRead(vibrationPin);

  if(switchState == HIGH){
    vibrationDetected = true;
  }

  else{
    vibrationDetected = false;
  }

  return vibrationDetected;

}