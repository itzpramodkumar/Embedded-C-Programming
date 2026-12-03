// Real Firmware Practical – Sensor Data

#include <stdio.h>

int main ()
{
    unsigned int sensorValue=2750;

    printf("Sensor Reading: %u\n",sensorValue);

    if(sensorValue>2000){
        printf ("Warning : High Sensor Reading!\n");

    }
    else{
        printf("Sensor Reading Normal\n");
    }
    return 0;
}