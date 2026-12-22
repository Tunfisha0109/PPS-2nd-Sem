// Write a menu driven program which has following options (with help of switch):
// 1. Factorial of a number.
// 2. Prime or not
// 3. Odd or even
// 4. Exit
// Once a menu item is selected, the appropriate action should be taken and once the action 
// is finished the menu should be reappear. Unless the user selects the 'Exit' option, the 
// program should continue to work.

#include <stdio.h>
int main(){
    int choice,n;
    int fact=1,i=1;
    int j=1,count=0;

    printf("Enter the number:");
    scanf("%d",&n);

    printf("Enter the drive program:\n");
    printf("1.Factorial of number\n");
    printf("2.Prime or not\n");
    printf("3.odd or even\n");
    printf("4.Exit\n");
    printf("Enter the choice:");
    scanf("%d",&choice);

    switch(choice){
        case 1:
          while(i<=n){
            fact=fact*i;
            i++;
          }
         printf("Factorial=%d",fact); 
         break;
        case 2:
         while(j<=n){
            if(n%j==0){
                count++;
            }
            j++;
          }
            if(count==2){
                printf("%d is prime number",n);
            }
            else{
                printf("%d is not prime number",n);
            }
          break; 
        case 3:
          if(n%2==0){
            printf("%d is even number",n);
          }
          else{
            printf("%d is odd number",n);
          }
          break;
        case 4:
          return 0;
    }
} 
