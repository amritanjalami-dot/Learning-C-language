// Write a program using recursion to calculate nth element of Fibonacci series.

// Fibonacci series is the series of sum of pevious 2 elements.
// This means fibonacci(n) = fibonacci (n-1) + fibonacci (n-2)

#include <stdio.h>
int fibonacci(int n);
int fibonacci(int n){
    if (n==0 || n==1){
        return n;
    }
    return fibonacci (n-1) + fibonacci (n-2);
}
int main(){
    int n;
    printf("Enter the nth element : ");
    scanf("%d", &n);
    printf("%d ", fibonacci(n));
    return 0;
}