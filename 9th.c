#include <stdio.h>

int main(void){

    int temprature=30;
    float voltage=3.3;
    char status='A';
    double pressure=1025.456;

    printf("Integer Size:%zu bytes\n",sizeof(temprature));

    printf("Float Size :%zu bytes\n",sizeof(voltage));

    printf("Char Size:%zu bytes\n",sizeof(status));

    printf("Double Size:%zu bytes\n",sizeof(pressure));

    return 0;
    
}