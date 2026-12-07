// If a five-digit number is input through the keyboard, write a program to calculate the sum of its digits. (do not use a loop).

#include <stdio.h>
void main(){

    int n,sum=0;

    printf("Enter the value of number:");
    scanf("%d",&n);

     sum+=n%10;
     n=n/10;
     sum+=n%10;
     n=n/10;
     sum+=n%10;
     n=n/10;
     sum+=n%10;
     n=n/10;
     sum+=n%10;
     n=n/10;

     printf("%d",sum);
}