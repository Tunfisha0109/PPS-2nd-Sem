// Write a program to print the triangle shown below:
// A
// 12
// BCD
// 3456
// EFGHI

#include <stdio.h>
void main(){

    int i,j;
    int count=0;
    char a='A';

    for(i=1; i<=5; i++){
        for(j=1; j<=i; j++){
            if(i%2!=0){
                printf("%c",a++);
            }
            else{
                count++;
                printf("%d",count);
            }
        }
        printf("\n");
    }
}