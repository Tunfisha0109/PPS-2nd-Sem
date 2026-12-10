// If cost price and selling price of an item is input through the keyboard, 
// write a program to determine whether the seller has made profit or incurred loss. 
// Also determine how much profit he made or loss he incurred.

#include <stdio.h>
void main(){

    float cp,sp,p;

    printf("Enter the cost price:");
    scanf("%f",&cp);

    printf("Enter the selling price:");
    scanf("%f",&sp);

    if(cp>sp){
        printf("Lost is genreted");
        p=cp-sp;
        printf("Lost= %f",p);
    }
    else{
        printf("Profit is genretad");
        p=sp-cp;
        printf("Profit= %f",p);
    }
}