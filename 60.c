#include<stdio.h>
#include<stdint.h>

int main(void){
    uint8_t sensor_value=200;

    uint8_t result;

    result=sensor_value+100;

    printf("Result:%u\n",(unsigned int)result);

    return 0;
    
}