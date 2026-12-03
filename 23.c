// #include<stdio.h>
 
// int main(void){
//     short  int sensor_value=2500;
//     printf("Sensor_value memory:%zu",sizeof(sensor_value));

//     return 0;

// }

// #include<stdio.h>

// int main(void){

//     short int temp=-100;

//     printf("temprature is:%d\n",temp);

//     return 0;

// }

#include<stdio.h>

int main(void){

    unsigned short int adc_value=4095;

    printf("Memmory size is:  %zu\n",sizeof(adc_value));

    return 0;
    
}