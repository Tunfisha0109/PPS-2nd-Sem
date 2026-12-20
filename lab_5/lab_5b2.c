// Write a C program to find roots of a quadratic equation using switch case.

#include <stdio.h>
#include <math.h>
void main(){

    float D,R1,R2,real,img,a,c,b;
    int conditation;

    printf("Enter the three number:");
    scanf("%f %f %f",&a,&b,&c);

    D=b*b-4*a*c;

    switch(D>0){
        case 1:
          R1=(-b+sqrt(D))/(2*a);
          R2=(-b-sqrt(D))/(2*a);
          printf("R1= %f\n",R1);
          printf("R2= %f\n",R2);
        break;
        case 0:
          switch(D==0){
            case 1:
              printf("Bothe are the equal R1=R2");
            break;  
            case 0:
               real=-b/(2*a);
               img=sqrt(-D)/(2*a); 
               printf("real value= %f\n",real);
               printf("img value= %f\n",img);
            break;   
        }
    }
}