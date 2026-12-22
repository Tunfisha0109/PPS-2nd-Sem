// Write a program that prints Fibonacci series upto n term.

#include <stdio.h>
void main(){
    int n,i=1,a=0,b=1,temp=0;

    printf("Enter the number:");
    scanf("%d",&n);

    while (i<=n){
        printf("%d ",a);
        temp=a+b;
        a=b;
        b=temp;
        i++;
    }  
}