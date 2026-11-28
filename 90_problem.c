// Write a program to generate cube of first n natural number.

#include <stdio.h>
int main(){
    int i=1, cube, num;
    printf("Enter the n natural number : ");
    scanf("%d", &num);
    while(i<=num){
        cube = i*i*i;
        printf("Cube of %d is %d\n", i, cube);
        i++;
    }
    return 0;
}