#include<stdio.h>
int main(void){
    float temperature=36.85f;
    int final_temperature;
    final_temperature=(int)temperature;
    printf("Original:%.2f\n",temperature);
    printf("Converted:%d\n",final_temperature);

    return 0;
    

}