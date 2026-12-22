// Write a program to convert a decimal number to a base 𝐵 (2-16) using a while loop.

#include <stdio.h>
void main(){

    int num,rem,binary,decimal;
    printf("Enter the dicimal number:");
    scanf("%d",&num);

    while(num>0){
       rem=num%2;
       binary=rem;
       decimal=num/2;
    }
    printf("Binary number=%d",binary);
}