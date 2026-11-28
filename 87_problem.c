// Write a program to print multiplication table

#include <stdio.h>
int main(){
    int num, product;
    printf("\n===== MULTIPLICATION TABLE =====\n\n");
    printf("Enter the number whose mutilpcation table is required : ");
    scanf("%d", &num);
    for(int i=1; i<=10; i++){
        product = num*i;
        printf("%d X %d = %d\n", num, i, product);
    }
    return 0;
}