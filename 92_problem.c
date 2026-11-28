// Write a program to count the number of digits in a number.

#include <stdio.h>
int main(){
    int original, num, rem, count=0;
    printf("Enter the number : ");
    scanf("%d", &num);
    original = num;
    while(num>0){
        rem = num%10;
        count++;
        num = num/10;
    }
    printf("The number of digits in %d is %d", original, count);
    return 0;
}