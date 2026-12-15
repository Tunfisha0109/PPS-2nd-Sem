// Design a program for an e-commerce platform that calculates the final price of a product 
// after applying discounts based on the user's membership type and seasonal offers.
// The program should accept the following inputs:
// Product Price (positive float value).
// Membership Type:
// Gold Member: 20% discount.
// Silver Member: 10% discount.
// Regular Customer: 5% discount.
// Seasonal Discount Offer:
// If a seasonal discount is active, an additional 10% discount is applied on the discounted 
// price.
// If no seasonal discount, only the membership discount applies.
// Invalid Inputs: Handle invalid membership types and negative prices gracefully.
// Input:
// Product Price: 1000
// Membership Type: Gold
// Seasonal Discount: Yes
// Output:
// Final Price: 720 (20% Gold discount + 10% Seasonal discount).

#include <stdio.h>
#include <string.h>
void main(){
 
  float price,finalprice,discountprice;
  float seasonaldiscount=0.0,discount=0.0;
  char membership[20],seasonal[10];

   printf("Enter the product price:");
   scanf("%f",&price);

   if(price<=0){
    printf("Error: Product price is not valide");
   }
   else{
   printf("Enter the membership(gold/silver/regular):");
   scanf("%s", membership);

   if(strcmp(membership,"gold")==0){
      discount=price*0.20;
   }
   else if(strcmp(membership,"silver")==0){
      discount=price*0.10;
   }
   else if(strcmp(membership,"regular")==0){
      discount=price*0.05;
   }
   else{
    printf("Eroor: Membership is not valid");
   }

   discountprice=price-discount;

   printf("Enter the seasonal discount(yes/no):");
   scanf("%s",seasonal);

   if(strcmp(seasonal,"yes")==0){
      seasonaldiscount=discountprice*0.10;
   }

   finalprice = discountprice - seasonaldiscount;
   printf("finalprice=%f",finalprice);
 }
}