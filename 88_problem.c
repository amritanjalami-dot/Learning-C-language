// Write a program to find and print all even numbers between 1 to n.

#include <stdio.h>
int main(){
    int n, i=1;
    printf("Enter the number till which even numbers are required : ");
    scanf("%d", &n);
    while(i<=n){
        if(n%2==0){
            printf("%d\n", i);
        }
        i++;
    }
    return 0;
}