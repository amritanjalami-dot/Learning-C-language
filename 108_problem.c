// Write a program to change the value of a variable to ten times its current value

#include <stdio.h>
void tenTimes(int *ptr);
void tenTimes(int *ptr){
    *ptr = *ptr * 10;
}
int main(){
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    printf("Before : %d\n", num);
    tenTimes(&num);
    printf("After : %d\n", num);
    return 0;
}