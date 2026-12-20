// Write a C program to find maximum between two numbers using switch case.

#include <stdio.h>
void main(){

    int n2,n1;

    printf("Enter the number1:");
    scanf("%d",&n1);
    
    printf("Enter the number2:");
    scanf("%d",&n2);

    switch (n1>n2){
    case 1:
        printf("%d is maximum",n1);
        break;
    case 0:
       printf("%d is maximum",n2);   
       break;
    default:
       printf("Number is invelied");
        break;
    }
}