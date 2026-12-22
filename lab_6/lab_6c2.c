// Write a program to calculate the square root of a number using a while loop and 
// iterative approximation.

#include <stdio.h>
#include <math.h>

int main(void) {
    double number;
    printf("Enter a non-negative number: ");
    if (scanf("%lf", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (number < 0.0) {
        printf("Square root of a negative number is not real.\n");
        return 1;
    }

    if (number == 0.0) {
        printf("Square root: 0.000000\n");
        return 0;
    }

    // Newton-Raphson (Heron's) iterative approximation
    double guess = number / 2.0;
    double epsilon = 1e-9; // Desired precision
    double next_guess;

    while (1) {
        next_guess = 0.5 * (guess + number / guess);
        if (fabs(next_guess - guess) < epsilon) {
            break;
        }
        guess = next_guess;
    }

    printf("Square root of %.6f is approximately %.6f\n", number, next_guess);
    return 0;
}