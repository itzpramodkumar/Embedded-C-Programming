#include<stdio.h>
#include<stdint.h>
#include<limits.h>
int main(void){

uint8_t value;
for(value=1;value<=255;value++){
    printf("Final value is:%d\n",(unsigned int) value);
  
}
return 0;



}