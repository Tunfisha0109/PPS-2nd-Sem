// Write basic level following programs in C. Decision Making: nested if, else if ladder)
// Tax is computed on the taxable income (Gross Income - Deductions) based on the
// progressive tax slab structure.
// Example slab structure for a non-senior citizen:
// Up to ₹2,50,000: No tax.
// ₹2,50,001 to ₹5,00,000: 5%.
// ₹5,00,001 to ₹10,00,000: 20%.
// Above ₹10,00,000: 30%.
// Deductions and Benefits:
// Tax-free income limit increases for senior citizens:
// Senior Citizen (60–79): Up to ₹3,00,000 tax-free.
// Super Senior Citizen (80+): Up to ₹5,00,000 tax-free.
// Apply deductions under relevant tax rules before calculating the taxable income.
// Error Handling:
// Reject negative income values.
// Ensure deductions do not exceed the gross income.
// Constraints:
// Taxable income cannot be negative. If deductions exceed income, treat taxable income as ₹0.
// Tax rates and slab limits may vary by the user's age category.

#include <stdio.h>
void main(){

    float grossIncome, deductions, taxableIncome, tax = 0.0;
    int age;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter gross income:");
    scanf("%f", &grossIncome);

    printf("Enter deductions:");
    scanf("%f", &deductions);

    if (grossIncome < 0 || deductions < 0) {
        printf("Error: Income or deductions cannot be negative.\n");
    }

    if (deductions > grossIncome){
        deductions = grossIncome;  
    }

    taxableIncome = grossIncome - deductions;

    if (taxableIncome < 0) {
        taxableIncome = 0;
    }

    float exemptionLimit;
    if (age >= 80) {
        exemptionLimit = 500000.0;
    } else if (age >= 60) {
        exemptionLimit = 300000.0;
    } else {
        exemptionLimit = 250000.0;
    }

    if (taxableIncome > exemptionLimit) {
        float remainingIncome = taxableIncome;
        remainingIncome -= exemptionLimit;

        if (remainingIncome > 250000) {
            tax += 250000 * 0.05;
            remainingIncome -= 250000;
        } else {
            tax += remainingIncome * 0.05;
            remainingIncome = 0;
        }
        if (remainingIncome > 500000) {
            tax += 500000 * 0.20;
            remainingIncome -= 500000;
        } else {
            tax += remainingIncome * 0.20;
            remainingIncome = 0;
        }
        if (remainingIncome > 0) {
            tax += remainingIncome * 0.30;
        }
    }
    printf("Taxable Income: %f\n", taxableIncome);
    printf("Income Tax Payable: %f\n", tax);
}
