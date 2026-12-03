#include <stdio.h>

int main(void){

    unsigned short int sensorReading=6500;
    printf("sensor reading: %hu\n",sensorReading);

    printf("Memory Size:%zu bytes\n",sizeof(sensorReading));

    return 0;
}