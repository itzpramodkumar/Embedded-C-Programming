#include<stdio.h>
int main(void){
    unsigned long int product_count=2500000UL;

    printf("Product Count:%lu\n",product_count);

    printf("Memmory Size:%zu bytes\n",sizeof(product_count));

    return 0;
    
}