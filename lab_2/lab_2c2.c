// Write a C program to find the second largest number among three given numbers 
// using if-else.

# include <stdio.h>
void main(){

    int a,b,c;

    printf("Enter the number1:");
    scanf("%d",&a);
    
    printf("Enter the number2:");
    scanf("%d",&b);
    
    printf("Enter the number3:");
    scanf("%d",&c);
   

    if(a<b && a<c ){
        if(b>c){
            printf("%d is 2nd largest number",c);
        }
        else{
            printf("%d is 2nd largest number",b);
        }
    }
    else if(b<a && b<c){
        if(a>c){
            printf("%d is 2nd largest number",c);
        }
        else{
            printf("%d is 2nd largest number",a);
        }
    }
    else{
         if(a>b){
            printf("%d is 2nd largest number",b);
        }
        else{
            printf("%d is 2nd largest number",a);
        }  
    } 
}