// Write a program to read n floating-point numbers from user and calculate average of 
// positive numbers as well as negative number.

#include <stdio.h>
void main(){

    float i=1,n;
    float possum=0,pos=0,posavr=0;
    float negsum=0,neg=0,negavr=0;
    while(1){
        printf("Enter the number:");
        scanf("%f",&n);
        if(n>0){
         possum=possum+n;
         pos++;
        }
        if(n<0){
            negsum=negsum+n;
            neg++;
        }
        if(n==(-1)){
            break;
        }
       i++;
    }
      posavr=possum/pos;
      negavr=negsum/neg;
      printf("positive average=%f\n",posavr);
      printf("negetive average=%f\n",negavr);
}