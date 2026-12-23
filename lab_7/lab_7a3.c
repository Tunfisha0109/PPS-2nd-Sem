// Find factorial of the given number without using multiplication.

#include <stdio.h>
void main(){
    int i,j,num;
    int temp=1;

    printf("Enter the number:");
    scanf("%d",&num);

    int sum=1;
    for(i=1; i<=num; i++){
        temp=sum;
        sum=0;
     for(j=1; j<=i; j++){
        sum=sum+temp;
       }
    }
    printf("Factorial of number is: %d",sum);
}