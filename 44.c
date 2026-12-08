// Integer Overflow and Underflow

#include<stdio.h>
#include<stdint.h>

int main(void){
    uint8_t number=255;

    number=number+1;

    printf("Result:%u\n",(unsigned int )number);

    return 0;
    
}