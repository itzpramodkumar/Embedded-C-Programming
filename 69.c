#include<stdio.h>
int main(void){
    int a =10;
    void *ptr=&a;
    printf("%d",*(int *)ptr);
    return 0;

}