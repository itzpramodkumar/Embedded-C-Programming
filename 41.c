#include<stdio.h>
#include<stdint.h>
int main (void){
    uint16_t adc_value=4095;
    printf("Value is:%u\n",(unsigned int) adc_value);

    printf("Memmory size is :%zu bytes",adc_value);

    return 0;

}