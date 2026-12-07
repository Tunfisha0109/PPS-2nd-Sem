// Find the Absolute Value of a Number.

#include <stdio.h>

void main(){

    int n;

    printf("Enter the value of number:");
    scanf("%d",&n);

   if(n<0){
    n=n*(-1);
   }
   printf("number=%d",n);

}