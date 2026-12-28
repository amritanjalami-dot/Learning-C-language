// Write a function to calculate force of attraction on a body of mass 'm' exerted by earth. Consider g = 9.8m/s²

#include <stdio.h>
float force(float a);
float force(float a){
    const float g=9.8;
    return a*g;
}
int main(){
    float mass = 56.7;
    printf("The force exerted by the Earth is : %.2f", force(mass));
    return 0;
}