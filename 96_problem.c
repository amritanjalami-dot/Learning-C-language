// Write a program to enter marks in an array and print total marks and percentage obtained by the student

#include <stdio.h>
int main(){
    int marks[5];
    int total = 0;
    float percentage;
    for(int i = 0; i < 5; i++){
        printf("Enter the marks of subject %d : ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    percentage = total/5.0;  
    printf("Total marks = %d\n", total);
    printf("Percentage = %.2f%%\n", percentage);
    return 0;
}