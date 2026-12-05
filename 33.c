// #include<stdio.h>
// int main(void){
//     unsigned long int value=50000000000000UL;
//     printf("Value id:%lu\n",value);
//     printf("Size is:%hu\n",sizeof(value));
//     return 0;

// }


// #include<stdio.h>
// int main(void){
//     unsigned long int product_count=2500000UL;
//     product_count=product_count+500000;
//     printf("Machine counter is:%lu\n",product_count);
//     return 0;

// }


#include<stdio.h>
int main(void){

    unsigned long int operating_cycles=1000000UL;
    operating_cycles=operating_cycles+200000;
    printf("operating cycle:%lu\n",operating_cycles);

    printf("Memory Size:%zu bytes\n",sizeof(operating_cycles));
    
    return 0;


}