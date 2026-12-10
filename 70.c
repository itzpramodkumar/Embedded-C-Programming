#include<stdio.h>
int main(void){
    int a =10;
    int *p=&a;
    int **pp=&p;
    printf("%d",**pp);
    return 0;

}