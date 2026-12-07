// If length of three side’s triangle are inputted through the keyboard, write a program to find area of triangle.

#include <stdio.h>
#include <math.h>

void main(){

    float a,b,c;

    printf("Enter the value a:");
    scanf("%f",&a);
    printf("Enter the value b:");
    scanf("%f",&b);
    printf("Enter the value c:");
    scanf("%f",&c);

    float S=(a+b+c)/2;
    float base=S*(S-a)*(S-b)*(S-c);
    float power=0.5;

    float Area=(pow(base,power));
    printf("Area= %f",Area);
}