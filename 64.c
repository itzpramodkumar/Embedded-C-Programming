#include<stdio.h>
#include<stdint.h>
#include<stdbool.h>

#define TEMP_CRITICAL 80

int main(void){

    uint16_t temprature=65;
    bool emergency_stop=false;
    bool sensor_healthy=true;
    bool power_available=true;

    if(temprature < TEMP_CRITICAL && sensor_healthy && !emergency_stop && power_available){
        printf("MOTOR STATUS:RUNNING\n");
    }
    else{
        printf("MOTOR STATUS:STOPPED\n");
    }
    return 0;
}

