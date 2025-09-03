#include<stdio.h>

void  fibonacci(){
    int num1 = 0;
    int num2 = 1;

    for( int i=1 ;i<2;i++){
    int n = num1 + num2;
print("%d",n);
    num1 = num2;
    num2 = n;
    }



}