#include<stdio.h>
int main(void){
    long int operating_count=10000000;
    operating_count=operating_count+50000;
    printf("count:%ld\n",operating_count);

    printf("check size:%zu bytes\n",sizeof(operating_count));

    
    return 0;

}