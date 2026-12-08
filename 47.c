#include<stdio.h>
#include<stdint.h>
#include<limits.h>

int main(void){
uint8_t count=255;
if(count <UINT8_MAX)
 {
    count++;

}
 else
    {
printf("Overflow prevented!\n");

    }

    printf("Count:%u\n",(unsigned int)count);
     
    return 0;

}