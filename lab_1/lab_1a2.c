// Write a program to calculate simple and compound interest. S.I. = (P × R × T)/100, CI = P (1 + r/n)nt - P.

#include <stdio.h>
#include <math.h>

void main(){

    int P,r,n,R,t,T;
    int si;
    float ci;

    printf("Enter princple:");
    scanf("%d",&P);

    printf("Enter rate:");
    scanf("%d",&R);

    printf("Enter time:");
    scanf("%d",&T);

    si=(P*R*T);
    
    printf("Enter n:");
    scanf("%d",&n);
    
    printf("Enter t:");
    scanf("%d",&t);

    printf("Enter r:");
    scanf("%d",&r);
    
    int base=(1+(r/n));
    int power=(n*t);

    ci=P*(pow(base,power))-P;
    
    printf("S.I.: %d\n",si);
    printf("C.I.: %f",ci);
}