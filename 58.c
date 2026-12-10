#include<stdio.h>
#include<stdint.h>

int main(void){
    uint8_t sensor_value=20;

    int result;

    result=sensor_value*15;

    printf("Sensor Value:%u\n",(unsigned int)sensor_value);
    printf("Final Result:%d\n",result);
    return  0;
    
}