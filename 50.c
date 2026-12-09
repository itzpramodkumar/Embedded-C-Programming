// Implicit Type Conversion

// #include<stdio.h>

// int main(void){
//     int sensor_raw=250;
//     float voltage;
//     voltage=sensor_raw/100.0f;

//     printf("Sensor Raw:%d\n",sensor_raw);

//     printf("Voltage:%.2f V\n",voltage);

//     return 0;
    
// }

// #include<stdio.h>
// int main(void){
//     int a =5;
//     int b=2;
//     float result=a/b;
//     printf("%.2f",result);
//     return 0;

// }

// #include<stdio.h>

// int main(void){
//     int a =5;
//     int b=2;

//     float result=(float)a/b;
//     printf("%.2f",result);
//     return 0;

// }


// #include<stdio.h>
// int main(void){
//     int a =7;
//     int b=3;
//     float result=a/b;
//     printf("%.2f",result);
//     return 0;

// }

#include<stdio.h>
int main(void){
    int a=7;
    int b=3;
    float result =(float)a/b;
    printf("%.2f",result);
    return 0;
    
}