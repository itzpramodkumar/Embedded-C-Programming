// Memmory checking

#include<stdio.h>

#include<stdint.h>

int main(void){

    uint8_t a =200;
    uint16_t b=500;
    uint32_t c=10000000;

    printf("unit8_t:%zu bytes\n",sizeof(a));

    printf("uint16_t:%zu bytes\n",sizeof(b));

    printf("uint32_t:%zu bytes\n",sizeof(c));

    return 0;


}