#include<stdio.h>
int main(void){
    int a =50;
    int *ptr=&a;

    printf("Value of a:%d\n",a);
    printf("Address of a :%p\n",(void*)&a);
    printf("Value stored in ptr:%p\n",(void *)ptr);
    printf("Value accessed using pointer:%d\n",*ptr);
    return 0;


}