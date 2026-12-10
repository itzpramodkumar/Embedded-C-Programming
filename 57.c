// Integer Promotion in C

#include<stdio.h>
#include<stdint.h>
int main(void){
    uint8_t sensor1=200;

    uint8_t sensor2=100;

    int total;

    total=sensor1+sensor2;

    printf("Sensor 1: %u\n",(unsigned int) sensor1);

    printf("Sensor 2:%u\n",(unsigned int) sensor2);

    printf("Total:%d\n",total);

    return 0;
    

}