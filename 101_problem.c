// Write a function to convert Celsius temperature into Fahrenheit.

#include <stdio.h>
float cel (float a);
float cel (float a){
    return (a*9.0/5.0)+32;
}
int main(){
    float temp = 37.8;
    printf("Temperture in Fahrenheit : %.2f", cel(temp));
    return 0;
}