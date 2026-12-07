// Write a program that takes name, rollno and marks obtained by a student in 4 subjects of 100 marks each and display the name, rollno with percentage score secured.

#include <stdio.h>
int main(){

    char name[10];
    int rollno;
    float m1,m2,m3,m4,sum;
    float avr;

     printf("Enter the name:");
     scanf("%s",&name);

     printf("Enter the rollno:");
     scanf("%d",&rollno); 
    
     printf("Enter the m1:");
     scanf("%f",&m1);
     printf("Enter the m2:");
     scanf("%f",&m2);
     printf("Enter the m3:");
     scanf("%f",&m3);
     printf("Enter the m4:");
     scanf("%f",&m4);

      sum=m1+m2+m3+m4;
       avr=sum/4;

       printf("name: %s\n",name);
       printf("Roll No.: %d\n",rollno);
       printf("avr: %f",avr);

       return 0;
}