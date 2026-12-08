#include<stdio.h>
int main(void){
    unsigned long operating_cycle=10000000UL;
    operating_cycle=operating_cycle+2000000UL;
    operating_cycle-=500000UL;
    printf("Total Operating Cycles:%lu\n",operating_cycle);

    return 0;

}