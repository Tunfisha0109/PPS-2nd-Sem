// Create a program to calculate a patient’s bill based on the type of treatment:
// General Checkup: Fixed cost.
// Specialist Consultation: Cost varies by specialty (nested switch for specialties like 
// cardiology, dermatology, etc.).
// Surgery: Additional costs based on the type of surgery.
// Emergency Services: Flat rate.
// Use a switch case to handle different billing categories.

#include <stdio.h>

int main() {
    int choice, subchoice;
    float bill = 0.0;

    printf("Enter the Treatment Type:\n");
    printf("1. General Checkup\n");
    printf("2. Specialist Consultation\n");
    printf("3. Surgery\n");
    printf("4. Emergency Services\n");
    printf("Enter the Choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            bill = 500;
            break;

        case 2:
            printf("Enter the Specialist:\n");
            printf("1. Cardiology\n");
            printf("2. Dermatology\n");
            printf("3. Orthopedic\n");
            printf("Enter the Choice: ");
            scanf("%d", &subchoice);

            switch (subchoice) {
                case 1:
                    bill = 1500;
                    break;
                case 2:
                    bill = 1200;
                    break;
                case 3:
                    bill = 1800;
                    break;
                default:
                    printf("not vailed\n");
            }
            break;

        case 3:
            printf("Enter the Surgery Type:\n");
            printf("1. Minor Surgery\n");
            printf("2. Major Surgery\n");
            printf("Enter the Choice: ");
            scanf("%d", &subchoice);

            switch (subchoice) {
                case 1:
                    bill = 10000;
                    break;
                case 2:
                    bill = 50000;
                    break;
                default:
                    printf("not valid\n");
            }
            break;

        case 4:
            bill = 2000;
            break;
    }

    printf("Total Bill Amount=%f", bill);

}
