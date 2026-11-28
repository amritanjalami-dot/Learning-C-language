// Write a program to find the number of odd and even digits in a number.

#include <stdio.h>
int main(){
    int num, rem, original;
    int even = 0;
    int odd = 0;
    printf("Enter the number : ");
    scanf("%d", &num);
    original = num;
    do{
        rem = num % 10;
        if(rem % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
        num = num / 10;
    } while(num != 0);
    printf("The number of even digits in %d is %d\n", original, even);
    printf("The number of odd digits in %d is %d\n", original, odd);
    return 0;
}