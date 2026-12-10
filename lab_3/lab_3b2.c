// A library charges a fine for every book returned late. For first 5 days, the fine 
// is 50 paisa, for 6-10 days fine is one rupee and above 10 days fine is 5 rupees. 
// If you return the book after 30 Days, your membership will be cancelled. Write a program 
// to accept the number of days the member is late to return the book and display the fine or 
// the appropriate message.

#include <stdio.h>
void main(){

    int day;
    float p;

    printf("Enter the day:");
    scanf("%d",&day);

    if(day>=5){
        p=day*(0.5);
        printf("Fine= %f",p);
     }
     else if(day>=6 && day<=10){
        p=day*1;
        printf("Fine= %f",p);
     }
     else if(day<10){
        p=day*5;
        printf("Fine= %f",p);
     }
     else if(day<30){
         printf("Your membershipe is cancelled");
     }
}