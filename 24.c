#include<stdio.h>

int main(void){

    unsigned short int adc_value=3000;

    printf("ADC Sensor Reading:%hu\n",adc_value);

    printf("Memory Size:%zu bytes\n",sizeof(adc_value));

    return 0;
    
}