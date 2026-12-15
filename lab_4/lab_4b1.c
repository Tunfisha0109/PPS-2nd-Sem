// Write a program using conditional operators to determine whether a year entered through 
// the keyboard is a leap year or not.

#include <stdio.h>
void main(){

    int year,y;

    printf("Enter the year:");
    scanf("%d",&year);

    y=((year%4==0 && year%100!=0) || year%400==0)?(printf("year is leap year")):(printf("year is not leap year"));
}