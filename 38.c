// Fixed-Width Integer Types (stdint.h)

#include<stdio.h>
#include<stdint.h>

int main(void){
    uint16_t adc_value=4095;

    printf("ADC  Reading:%u\n",(unsigned int) adc_value);

    printf("Memory Size:%zu bytes\n",sizeof(adc_value));

    return 0;
    
}