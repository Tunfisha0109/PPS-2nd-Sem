// Given a list of N integers, representing height of mountains. Find the height of the tallest mountain.
// Input
// First line will contain T, number of test cases. Then the test cases follow.
// The first line in each test case contains one integer, N.
// The following line contains N space separated integers: the height of each mountains.
// Output:
// For each test case, output one line with one integer: the height of the tallest mountain for that test case.

#include <stdio.h>
void main(){
    int i,n;

    printf("Enter the how many time test number:");
    scanf("%d",&n);

    int m;
    printf("Enter the size of array:");
    scanf("%d",&m);
    int arr[m];

    while (n--){
        for(i=0; i<m; i++){
            printf("Enter the element of array:");
            scanf("%d",&arr[i]);
        }
        int largest=arr[0];
        for(i=0; i<m; i++){
            if(arr[0]<arr[i]){
                largest=arr[i];
            }
        }
        printf("Largest number=%d\n",largest);
    }
    
}