#include<stdio.h>
#include<stdint.h>
int main(void){
    uint16_t value=368;
    float temperature;
    temperature=value/10.0f;
    printf("Raw sensor value:%u\n",(unsigned int) value);
    printf("teprature:%.1f C\n",temperature);


    return 0;


}