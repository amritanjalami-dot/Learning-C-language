// Write a program to print the value of a variable i by using a pointer to pointer type variable

#include <stdio.h>
int main(){
    int i;
    int* j = &i;
    int** k = &j;
    printf("Enter the value of i : ");
    scanf("%d", &i);
    printf("The value of i is : %p", **k);
    return 0;
}