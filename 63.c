#include<stdio.h>
#include<stdint.h>

#define TEMP_CRITICAL 80
#define TEMP_HIGH 60
#define TEMP_LOW 10
#define Sensor_Error 65535

int main(void){
    uint16_t sensor_reading=85;
    if(sensor_reading == Sensor_Error){

        printf("Fault:Temprature sensor disconected\n");

    }
    else if(sensor_reading>150){
        printf("CRITICAL:Overheat detected!\n");

    }
    else if(sensor_reading>=TEMP_HIGH){
        printf("Warring: Hogh  Temprature\n");
    }
    else if(sensor_reading<TEMP_LOW){
        printf("WARNING:Low temprature\n");
    }
    else{
        printf("SYSTEM STATUS:Normal\n");

    }
    return 0;

}