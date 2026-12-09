#include<stdio.h>
#include<stdint.h>

int main(void){
    uint16_t adc_raw=2048;
    float reference_voltage=3.3f;
    float voltage;
    voltage=((float) adc_raw * reference_voltage)/4095.0f;
    printf("ADC Raw Value:%u\n",(unsigned int)adc_raw);
    printf("Voltage:%.3f V\n",voltage);
    return 0;
    

}