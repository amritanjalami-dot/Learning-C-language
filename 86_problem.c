// Write a program to check if a number is even or odd.

#include <stdio.h>
int main(){
    int num;
    printf("Enter the number which is to be checked : ");
    scanf("%d", &num);
    if(num % 2 == 0){
        printf("%d is an even number", num);
    }
    else{
        printf("%d is an odd number", num);
    }
    return 0;
}