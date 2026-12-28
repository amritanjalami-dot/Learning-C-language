// Write a program to check whether a number is prime or not.

#include <stdio.h>
int prime(int n);
int prime(int n){
    for(int i = 2 ; i<n ; i++){
        if(n%2==0){
            return 0;
        }
    }
    if(n<2){
        return 1;
    }
}
int main(){
    int num;
    printf("Enter the number which is to be checked : ");
    scanf("%d", &num);
    if(prime(num)){
        printf("%d is a prime number", num);
    }
    else{
        printf("%d is not a prime number", num);
    }
    return 0;
}