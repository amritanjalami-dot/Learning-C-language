// Write a program to find the factorial of a number entered by the user.

#include <stdio.h>
int main(){
    int num, fac=1;
    printf("Enter the number to find the factorial of it : ");
    scanf("%d", &num);
    for(int i=1; i<=num; i++){
        fac = fac*i;
    }
    printf("The factorial of %d is %d", num, fac);
    return 0;
}