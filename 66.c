#include<stdio.h>
#include<stdint.h>
#include<stdbool.h>

#define TEMP_CRITICAL 80
int main(void){

    uint16_t temperature=90;
    bool sensor_healthy=false;
    bool emergency_stop=true;
    bool power_available=false;
    bool fault_detected=false;

    if(!sensor_healthy){
        printf("FAULT 1: Sensor failure\n");
        fault_detected=true;
    }

    if(emergency_stop){
        printf("FAULT 2: Emergency stop active\n");
        fault_detected=true;
    }

    if(!power_available){
        printf("Fault 3: Power  supply unavailable\n");
        fault_detected=true;
    }

 if(temperature>=TEMP_CRITICAL){
    printf("FAULT 4: Critical temprature\n");
    fault_detected=true;

 }
 if(fault_detected){
    printf("Motor status:Shut down\n");
 }
 else{
    printf("Motor status:Running\n");

 }
 return 0;
}