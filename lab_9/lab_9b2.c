// Write a program to find median of array.

#include <stdio.h>
void main(){
    int i,n;
    int median=0;

    printf("Enter the number:");
    scanf("%d",&n);
    int mda[n];

    for(i=0; i<n; i++){
       printf("Enter the element of array:");
       scanf("%d",&mda[i]);
    }
    for(i=0; i<n; i++){
        if(n%2!=0){
          median=((mda[i]+1)/2);
        }
        else{
            median=(mda[i/2]+mda[i/2+1])/2;
        }
    }
    printf("%d",median);
}