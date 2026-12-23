// Check whether the given number is Armstrong Number or not.

#include <stdio.h>
#include <math.h>

void main() {
    int num, temp, digit;
    int count = 0, sum = 0;

    printf("Enter the number:");
    scanf("%d", &num);

    temp = num;
    while (temp != 0) {
       temp = temp / 10;
        count++;
    }
    printf("%d\n",count);

    temp=num;
    while (temp != 0) {
        digit = temp % 10;
        sum =sum + (pow(digit, count));
        temp = temp / 10;
    }
    printf("%d\n",sum);

    if (sum == num)
        printf("%d is an armstrong Number",num);
    else
        printf("%d is not an armstrong Number",num);
}
