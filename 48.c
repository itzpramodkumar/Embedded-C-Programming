#include<stdio.h>
#include<stdint.h>
#include<limits.h>
int main(void){

    uint8_t value=5;
    value=value-10;
    printf("value is:%d\n",(unsigned int) value);
    return 0;
    
}