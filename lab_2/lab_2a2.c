// Write a program that inputs two numbers a and b and then determine the
// product of two numbers is greater than half of a.

# include <stdio.h>
void main(){

    float a,b,p;

    printf("Enter the number1:");
    scanf("%f",&a);

    printf("Enter the number2:");
    scanf("%f",&b);

    p=(a*b);
    printf("product of a*b= %f\n",p);

    if(p>(a/2)){
        printf("The product is half of %f",a);
    }
    else{
        printf("The product is not half of %f",a);
    }
}