// Write a program that asks the user to input two integers, a and b, 
// and then state whether or not a is evenly divisible by b.

# include <stdio.h>
void main(){

     int a,b;

    printf("Enter the number1:");
    scanf("%d",&a);

    printf("Enter the number2:");
    scanf("%d",&b);

    if ((a%b)==0){
        printf("%d is evenly divisible by %d",a,b);
    }
    if((b%b==0)){
        printf("%d is evenly divisible by %d",b,b);
    }
    else{
        printf("inviled");   
    }
}