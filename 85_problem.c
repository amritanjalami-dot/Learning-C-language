// Write a program to check if a person is eligible to vote or not.

#include <stdio.h>
int main(){
    int age;
    printf("\n===== ELIGIBILTIY CRITERIA FOR VOTING =====\n\n");
    printf("Enter the age of the person : ");
    scanf("%d", &age);
    if(age<0){
        printf("Invalid input");
    }
    else{
        if(age<18){
            printf("The person is not eligible to vote");
        }
        else{
            printf("The person is eligible to vote");
        }
    }
    return 0;
}