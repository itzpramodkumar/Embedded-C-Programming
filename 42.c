#include<stdio.h>
#include<stdint.h>

int main(void){

    uint32_t timer_count=100000;

    timer_count=timer_count+500000;

    printf("The final value is:%u\n",(unsigned int)timer_count);

    printf("The memory storage is:%zu\n",timer_count);

    return 0;

}