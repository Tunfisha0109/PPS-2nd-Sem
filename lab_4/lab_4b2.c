// Write a program to find the greatest of the three numbers entered through the keyboard 
// using conditional operators.

#include <stdio.h>
void main(){

    int a,b,c,larg;

    printf("Enter the three number:");
    scanf("%d %d %d",&a,&b,&c);

   larg=(a>b && a>c)?(printf("%d",a)):((b>a && b>c)?(printf("%d",b)):(printf("%d",c)));
} 