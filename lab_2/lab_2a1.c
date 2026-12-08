// Write a program that reads two real numbers and tells whether the product of 
// two numbers is equal or greater than 100.

#include <stdio.h>
void main(){

    int a,b,p;

    printf("Enter the value of number1:");
    scanf("%d",&a);

    printf("Enter the value of number2:");
    scanf("%d",&b);

    p=(a*b);
    printf("product of a*b= %d\n",p);

     if(p>=100){
        printf("%d is greater than or equal 100",p);
    }
    else{
        printf("%d is not greater than 100",p);
    }
}