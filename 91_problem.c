// Write a program to print the sum of digits in a number;

#include <stdio.h>
int main(){
    int num, rem, original, i;
    int sum=0;
    printf("Enter a positive number : ");
    scanf("%d", &num);
    original = num;
    while(num>0){
        rem = num%10;
        sum = sum+rem;
        num = num/10;
    }
    printf("The sum of %d is %d", original, sum);
    return 0;
}