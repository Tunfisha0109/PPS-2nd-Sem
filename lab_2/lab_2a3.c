// Write a program that inputs two integers and determines whether it is 
// evenly divisible by 6 and 7.

#include <stdio.h>
void main(){

    int a,b;

    printf("Enter the number1:");
    scanf("%d",&a);

    printf("Enter the number2:");
    scanf("%d",&b);
  
    if(a%6==0 && a%7==0){
        printf("%d is evenly divisible by 6 and 7",a);
    }
    if(b%6==0 && b%7==0){
        printf("\n%d is evenly divisible by 6 and 7",b);
    }
    else{
        printf("Number is invalid");
    }
}