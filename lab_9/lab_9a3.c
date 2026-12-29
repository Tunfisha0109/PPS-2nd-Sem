// Write a program to copy the contents of one array into another in the reverse order.

#include <stdio.h>
void main(){

    int i,n;

    printf("Enter the number:");
    scanf("%d",&n);
    int a1[n];
    int a2[n];

    for(i=0; i<n; i++){
        printf("Enter the element of array:");
        scanf("%d",&a1[i]);
    }
    int k=0;
    for(i=n-1; i>=0; i--){
        a2[k]=a1[i];
        k++;
    }
    for(k=0; k<n; k++){
        printf("%d ",a2[k]);
    }
}