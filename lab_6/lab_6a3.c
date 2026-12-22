// Print odd number’s sum from 1 to 2*n numbers.

#include <stdio.h>
void main(){

    int n,sum=0;
    printf("Enter the number:");
    scanf("%d",&n);

    int i=1;
    while(i<=(2*n)){
        if(i%2!=0){
            sum=sum+i;
        }
        i++;
    }
    printf("Sum=%d",sum);
}