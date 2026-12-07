// Calculate the Total Cost After Discount.

#include <stdio.h>
void main(){

    float price,discount,cost,totalcost;

    printf("Enter the price:");
    scanf("%f",&price);
    
    printf("Enter the discount:");
    scanf("%f",&discount);

    cost=(price*discount)/100;
    totalcost=price-cost;
    printf("Total cost is= %f",totalcost);
}