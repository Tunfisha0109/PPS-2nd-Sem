// Write a c program that test the value of an integer num1. If the value is 10, square num1. 
// If it is 9 read a new value into num1. If it is 2 or 3, multiply num1 by 99 and print out 
// the result.

#include <stdio.h>
void main(){

    int n1,n;

    printf("Enter the value of number:");
    scanf("%d",&n1);

    switch (n1){
    case 10:
        printf("Square= %d",(n1*n1));
        break;
    case 9:
      printf("Enter the new value:");
      scanf("%d",&n);
      printf("New number= %d",n);
      break;
    case 2:
    case 3:
       printf("Result= %d",(n1*99));
       break;     
    default:
        printf("Number is invelide"); 
        break;
    }
}