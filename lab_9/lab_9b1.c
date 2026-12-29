// Write a program to read the marks of one subject of 20 students and computes the number 
// of students in categories FAIL, PASS, FIRST CLASS and DISTINCTION using array.

#include <stdio.h>
void main(){

    int n;
    printf("Enter the number:");
    scanf("%d",&n);

    int arr[n];
    int i,f=0,p=0,c=0,d=0;

    for(i=0; i<n; i++){
        printf("Enter the markes of student:");
        scanf("%d",arr[i]);
    }
    for(i=0; i<n; i++){
        if(arr[i]<40){
           f++;
        }
        else if(arr[i]>=40 && arr[i]<60){
            p++;
        }
        else if(arr[i]>=60 && arr[i]<80){
            c++;
        }
        else{
            d++;
        }
    }
    printf("%d\n",f);
    printf("%d\n",p);
    printf("%d\n",c);
    printf("%d",d);
}