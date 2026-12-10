#include<stdio.h>
#include<stdint.h>
#include<stdbool.h>

#define TEMP_CRITICAL 80
#define TEMP_HIGH 60

int main(void){
    uint16_t temperature=70;
    bool sensor_healthy=true;
    bool emergency_stop=false;
    bool power_available=true;
    bool maintence_mode=false;
    
    if(!sensor_healthy){
        printf("FAULT:Temprature sensor failure\n");

    }
    else if(emergency_stop){
        printf("SHUTDOWN:Emergency stop activated\n");
    }
    else if(!power_available){
        printf("FAULT:Power supply unavailable\n");

    }
    else if(temperature>=TEMP_CRITICAL){
        printf("CRITICAL:Motor overheat detected\n");
    }
    else if(maintence_mode){
        printf("STATUS:Maintence mode active\n");
    }
    else{
        printf("MOTOR STATUS:RUNNIG\n");

        if(temperature>=TEMP_HIGH){
        printf("WARRNING:Motor temprature is high\n");
        
    }
    }
    return 0;

}
