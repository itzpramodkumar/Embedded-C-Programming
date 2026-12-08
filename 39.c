#include<stdio.h>
#include<stdint.h>

int main(void){

    uint8_t value=200;

    printf("Value is:%u\n",(unsigned int) value);

    printf("Memmory size of that:%zu bytes\n",sizeof(value));

    return 0;

}