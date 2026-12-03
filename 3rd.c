#include<stdio.h>

int number=100;

void showMessage ();
int main (){

    printf("Number =%d",number);
    showMessage();
    return 0;    
}

void showMessage (){
  printf("\nHello Pramod");
}