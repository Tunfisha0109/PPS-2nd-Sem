// Write a C program to check whether a number is positive, negative or zero using switch case.

#include <stdio.h>
void main(){

    int n1;
    printf("Enter the number:");
    scanf("%d",&n1);

    switch(n1>0){
    case 1:
        printf("%d is positive",n1);
        break;
    case 0:
      switch (n1<0){
      case 1:
        printf("%d is negetiv",n1);
        break;
      case 0:
       printf("Number is zero");
       break;
      }
    }
}