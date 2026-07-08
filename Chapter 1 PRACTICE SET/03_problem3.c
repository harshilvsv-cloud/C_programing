//Write a program to convert cenlsius (Centigrade degrees temperature to Fahrenhiet).

#include<stdio.h>

int main(){
    float c = 37.0, f;

    f = (9.0/5.0)*c + 32.0;
    printf("The value of the fahrenheit is %f", f);

    return 0;
}