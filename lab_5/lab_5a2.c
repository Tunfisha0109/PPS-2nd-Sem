// Write a menu driven program that allows user to enters five numbers and then choose 
// between finding the smallest, largest, sum or average. Use switch case to determine what 
// action to take. Provide error message if an invalid choice is entered.

#include <stdio.h>
void main(){
    int array[5];
    int i,sum=0;
    float avr;

    for(i=0; i<5; i++){
        printf("Enter the array element:");
        scanf("%d",&array[i]);
    }
        int sm=array[0];
        int la=array[0];
      
        for(i=0; i<5; i++){
        if(array[i]<sm){
            sm=array[i];
        }

        if(array[i]>la){
            la=array[i];
        }

        sum=sum+array[i];
        avr=(sum/5);
    }
     
    int choice;
    printf("Enter the choice:");
    scanf("%d",&choice);

    switch (choice){
    case 1:
        printf("Smallest number= %d",sm);
        break;
    case 2:
        printf("Largest number= %d",la);
        break;
    case 3:
        printf("Sum= %d",sum);  
        break;
    case 4:
        printf("Average= %f",avr);
        break;      
    default:
        printf("Number is invelied");
        break;
    }

}