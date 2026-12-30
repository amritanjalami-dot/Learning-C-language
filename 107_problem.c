// Write a program to print the address of a variable. Use this address to get the value of the variable

#include <stdio.h>
int main(){
    int i;
    int* j = &i;
    printf("Enter the value of i : ");
    scanf("%d", &i);
    printf("The address of i is %p\n", &i);
    printf("The value of i is %d\n", *j);
    return 0;
}