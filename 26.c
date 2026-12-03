#include<stdio.h>
int main(void){
    unsigned short int adc_value=4095;

    printf("Reading:%hu\n",adc_value);

    printf("Memmory Siz:%zu bytes\n",sizeof(adc_value));

    return 0;

}