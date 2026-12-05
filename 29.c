// #include<stdio.h>

// int main(void){

//     long int distance=250000L;

//     printf("Distance : %ld mm\n",distance);

//     printf("Memmory Size :%zu bytes\n",sizeof(distance));

//     return 0;


// }


#include <stdio.h>
int  main(void){
    long int value=250000L;
    printf("Value:%ld\n",value);

    printf("Memmory Size: %zu bytes\n",sizeof(value));

    return 0;
    
}