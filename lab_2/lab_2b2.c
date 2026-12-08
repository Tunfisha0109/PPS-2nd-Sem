// While purchasing certain items, a discount of 10% is offered if the quantity 
//purchased is more than 1000. If quantity and price per item are input through 
// the keyboard, write a program to calculate the total expenses.

#include <stdio.h>
void main(){

    float q,p,total,d;

    printf("Enter the price:"); 
    scanf("%f",&p);
    printf("Enter the quantity:");
    scanf("%f",&q);
    
    total=q*p;
    printf("%f\n",total);

    if(total>1000){
        d=(total*10)/100;
        printf("%f",total-d);
    }
    else{
        printf("%f",total);
    }
}