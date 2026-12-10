#include<stdio.h>
struct Sensor{
    int id;
    float temperature;
    char status;
};
int main(void){
    struct Sensor sensor1;

    sensor1.id=101;
    sensor1.temperature=36.5;
    sensor1.status='A';
    printf("Sensor Information\n");
    printf("Sensor ID:%d\n",sensor1.id);
    printf("Temprature:%.2f C\n",sensor1.temperature);
    printf("Status:%c\n",sensor1.status);
    return 0;



}
