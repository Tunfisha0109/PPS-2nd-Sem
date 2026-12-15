// The policy followed by a company to process customer orders is given by the following rules:
// (a) If a customer order is less than or equal to that in stock and has credit is OK, supply
// has requirement.
// (b) If has credit is not OK do not supply. Send him intimation.
// (c) If has credit is Ok but the item in stock is less than has order, supply what is in
// stock. Intimate to him data the balance will be shipped.
// Write a C program to implement the company policy.

#include <stdio.h>
void main(){

    int c,o,s;

     printf("Enter the credit:");
     scanf("%d",&c);
     
     if(c!=0){
         printf("Enter the order:");
         scanf("%d",&o);
         printf("Enter the stock:");
         scanf("%d",&s);
        if(o<=s){
            printf("Order is supply");
        }
        else{
            printf("OK order is supply and some give anytime");
        }
     }
     else{
        printf("No supply");
     }
}