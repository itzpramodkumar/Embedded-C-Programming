// Sensor Data Processing System

#include<stdio.h>
#include<stdint.h>
int main(void){
    // Sensor raw Reading
    uint16_t raw_sensor_value=425;

    // Temprature Variable

    float temprature;

    // Convert raw data into temprature

temprature=raw_sensor_value/100.0f;

float temprature_fahrenheit;
temprature_fahrenheit=(temprature*9)/5+32;


    // Display sensor information

    printf("Raw Sensor Value:%u\n",(unsigned int)raw_sensor_value);

    printf("Temprature:%.2f C\n",temprature);

    printf("Temprature:%.2f F\n",temprature_fahrenheit);
    

    return 0;

}