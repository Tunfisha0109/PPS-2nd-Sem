// Write a program that asks the user to enter a radius value, and computes the value of 
// sphere with that radius. The program should terminate when non-positive value is entered.

#include <stdio.h>
void main(){

    float r,volum;
    
    int i=1;
    while (1){
        printf("Enter the radius:");
        scanf("%f",&r);

        volum=(4/3)*(22/7)*(r*r*r);
        printf("volum=%f\n",volum);

        if(r<0){
            break;
        }
        i++;
    }
    
}