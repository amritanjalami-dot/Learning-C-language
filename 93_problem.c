// Write a program to reverse a number.

#include <stdio.h>
int main(){
    int num, rem, rev=0,original, i=1;
    printf("Enter the number : ");
    scanf("%d", &num);
    original = num;
    while(num>0){
        rem = num%10;
        rev = rev*10+rem;
        num = num/10;
    }
    printf("The reverse of the %d is %d", original, rev);
    return 0;
}