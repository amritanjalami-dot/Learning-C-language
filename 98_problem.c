// Write a C program to check whether a given number is an Armstrong number.

#include <stdio.h>
int main(){
    int num, original;
    int rem = 0;
    int sum = 0;
    int count = 0;
    int temp, power;
    printf("Enter the number which is to be checked : ");
    scanf("%d", &num);
    if(num<0){
        printf("Negative numbers are not armstrong numbers");
        return 0;
    }
    original = num;
    temp = num;
    do{
        count++;
        temp=temp/10;
    }while(temp>0);
    temp = num;
    while(temp>0){
        rem = temp%10;
        power = 1;
        for(int i=1; i<=count; i++){
            power = power*rem;
        }
        sum = sum + power;
        temp = temp/10;
    }
    if(sum==original){
        printf("%d is an Armstrong Number", original);
    }
    else{
        printf("%d is not an Armstrong Number", original);
    }
    return 0;
}