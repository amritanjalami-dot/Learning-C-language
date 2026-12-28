// Write a program using function to find average of three numbers.

#include <stdio.h>
int average(int x, int y, int z);
int average(int x, int y, int z){
    return (x+y+z)/3;
}
int main(){
    int num1 = 3;
    int num2 = 4;
    int num3 = 5;
    printf("Average : %d", average(num1, num2, num3));
    return 0;
}