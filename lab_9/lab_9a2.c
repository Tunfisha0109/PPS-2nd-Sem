// Write a program that interchanges the odd and even elements of an array.

#include <stdio.h>
void main(){
    int i,temp,k;
    int n;

    printf("Enter the number:");
    scanf("%d",&n);
    int arr[n];

    for(i=0; i<n; i++){
        printf("Enter the array element:");
        scanf("%d",&arr[i]);
    }
    for(i=0; i<n; i=i+2){
            temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;

            if(i+2>=n-1){
                break;
            }
        }
        for(k=0; k<n; k++){
            printf("%d\n",arr[k]);
        }
        }

