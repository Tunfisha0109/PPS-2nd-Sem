// An Insurance company follows following rules to calculate premium.
// 1. If a person’s health is excellent and the person is between 25 and 35 years of age, 
// lives in a city, and is a male then the premium is Rs. 4 per thousand and his policy amount
// cannot exceed Rs. 2 lakhs.
// 2. If a person satisfies all the above conditions except that the sex is female then the 
// premium is Rs. 3 per thousand and her policy amount cannot exceed Rs. 1 lakh.
// 3. If a person’s health is poor and the person is between 25 and 35 years of age, lives 
// in a village, and is a male then the premium is Rs. 6 per thousand and his policy cannot 
// exceed Rs. 10,000.
// 4. In all other cases the person is not insured.
// Write a program to output whether the person should be insured or not, his/her premium 
// rate and maximum amount for which he/she can be insured.

#include <stdio.h>
#include <string.h>
void main(){

    char he[100];
    char pl[100];
    char ge[100];
    int age;

    printf("Enter the health:");
    scanf("%s",he);
    printf("Enter the place:");
    scanf("%s",pl);
    printf("Enter the gender:");
    scanf("%s",ge);
    printf("Enter the age:");
    scanf("%d",&age);

    if(strcmp(he,"excellent")==0 && strcmp(pl,"city")==0 && strcmp(ge,"male")==0 && (age>=25 && age<=35)){
        printf("The premium is Rs.4 per thousand and his policy amount cannot exceed Rs.2 lakhs");
    }
    else if(strcmp(he,"excellent")==0 && strcmp(pl,"city")==0 && strcmp(ge,"female")==0 && (age>=25 && age<=35)){
        printf("The premium is Rs.3 per thousand and his policy amount cannot exceed Rs.1 lakhs");
    }
    else if(strcmp(he,"poor")==0 && strcmp(pl,"village")==0 && strcmp(ge,"male")==0 && (age>=25 && age<=35)){
        printf("The premium is Rs.6 per thousand and his policy amount cannot exceed Rs.10,000");
    }
    else{
        printf("The premium is not provided");
    }
}