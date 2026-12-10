// A company insures its drivers in the following cases:
// If the driver is married.
// If the driver is unmarried, male & above 30 years of age.
// If the driver is unmarried, female & above 25 years of age.
// In all other cases the driver is not insured. If the marital status, sex and age of the 
// driver are the inputs, write a program to determine whether the driver is to be insured 
// or not.

#include <stdio.h>
void main(){

    int age;
    char a,s;
    
     printf("Enter the gender:");
     scanf("%c",&a);

    printf("Enter the married status:");
    scanf(" %c",&s);

    printf("Enter the age:");
    scanf("%d",&age);

    if(s=='m'){
        printf("Insurance is provided");
    }
    else if(s=='u'&& a=='n' && age>30){
        printf("Insurance is provided");
    }
    else if (s=='u' && a=='f' && age>25){
        printf("Insurance is provided");
    }
    else{
        printf("Invelied");
    }
    
}