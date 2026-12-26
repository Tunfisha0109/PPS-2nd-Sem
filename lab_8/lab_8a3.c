// Write a program to generate Pythagorean triplets in 1 to 100. "3 4 5 is Pythagorean 
// triplet where 3*3+4*4=5*5.

#include <stdio.h>
void main(){

    int i,j,k;

    for(i=1; i<=100; i++){
        for(j=i; j<=100; j++){
            for(k=j; k<=100; k++){
               if((k*k)==(i*i)+(j*j)){
                  printf("%d %d %d\n",i,j,k);
               }
            }
        }
    }
}