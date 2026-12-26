// Write a program that finds a largest and smallest number from series of inputted number 
// from user (stop asking a number if user has inputted -1 as number)

#include <stdio.h>
void main(){

    int n;
    printf("Enter the number:");
    scanf("%d",&n);

    int smallest=n;
    int laregest=n; 
  
    while (n!=-1){
        if(n>laregest){
            laregest=n;
        }
        if(n<smallest){
            smallest=n;
        }
        printf("Enter the number:");
        scanf("%d",&n);
    }
    printf("Largest number=%d\n",laregest);
    printf("Smallest number=%d",smallest);
}