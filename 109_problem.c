// Write a program using a function which calculates the sum and average of two numbers. Use pointers and print the values of sum and average in main()

#include <stdio.h>
int calculate(int, int, int*, float*);
int calculate(int x, int y, int *sum, float *avg){
    *sum = x+y;
    *avg = *sum/2.0;
}
int main(){
    int num1, num2, sum;
    float avg;
    printf("Enter the first number : ");
    scanf("%d", &num1);
    printf("Enter the second number : ");
    scanf("%d", &num2);
    calculate(num1, num2, &sum, &avg);
    printf("Sum : %d\n", sum);
    printf("Average : %.2f", avg);
    return 0;
}