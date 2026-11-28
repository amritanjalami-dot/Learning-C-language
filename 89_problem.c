// Write a program to generate square of first 50 natural numbers.

#include <stdio.h>
int main(){
    int i = 1;
    while(i <= 50){
        printf("Square of %d is %d\n", i, i * i);
        i++;
    }
    return 0;
}