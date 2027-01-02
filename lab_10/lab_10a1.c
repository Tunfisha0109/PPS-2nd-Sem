// Find a peak element, which is not smaller than its neighbours.
// input: arr[]= {5, 10, 20, 15}
// Output: 20

#include <stdio.h>
void main (){
    
    int n,i;

    printf("Enter the size of the array :");
    scanf("%d",&n);
    int arr[n];

    for(i=0;i<n;i++){
        printf("Enter the element of the array :",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(i==0){
            if(arr[i]>arr[i+1]){
                printf("%d ",arr[i]);
            }
        }
        if(i==n-1){
            if(arr[i]>arr[i-1]){
                printf("%d ",arr[i]); 
            }
        }
        if (arr[i]>arr[i-1] && arr[i]>arr[i+1]){    
        printf("%d ",arr[i]);
          }

        }

    }