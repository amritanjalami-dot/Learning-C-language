// Write a recursive function to calculate the sum of first 'n' natural numbers.

#include <stdio.h>
int sum (int n);
int sum (int n){
    if(n == 0 || n == 1){
        return n;
    }
    return n+sum(n-1);
}
int main(){
    int n;
    printf("Enter the n natural number : ");
    scanf("%d", &n);
    if (n < 0){
        printf("Enter a positive number.");
        return 1;
    }
    printf("The sum of first %d natural numbera is : %d", n, sum(n));
    return 0;
}