#include <stdio.h>

int main() {
    int customers;

    printf("=== Electricity Bill B (Multiple Customers) ===\n");
    printf("How many customers to process (1-10)? ");

    // Validate number of customers
    while (scanf("%d", &customers) != 1 || customers < 1 || customers > 10) {
        printf("Invalid. Enter a number from 1 to 10: ");
        while (getchar() != '\n'); // clear buffer
    }

    int totalUnitsAll = 0;   // total electricity units used across all customers
    int validCustomers = 0;  // count customers with valid readings (previous <= current)

    for (int i = 1; i <= customers; i++) {
        int previousMetre, currentMetre, day, month;
        int used = 0;
        int hasError = 0;

        printf("\n--- Customer %d ---\n", i);
        printf("Enter previous reading, present reading, day and month: ");

        // Read 4 integers, validate input format
        while (scanf("%d %d %d %d", &previousMetre, &currentMetre, &day, &month) != 4) {
            printf("Invalid input format. Enter 4 integers: ");
            while (getchar() != '\n'); // clear buffer
        }

        // Show input (optional but consistent with Part 2)
        printf("%d %d %d %d\n", previousMetre, currentMetre, day, month);

        // (i) Meter readings must be 0-9999
        if (previousMetre < 0 || previousMetre > 9999) {
            printf("Error: previous meter reading out of range \n");
            hasError = 1;
        }
        if (currentMetre < 0 || currentMetre > 9999) {
            printf("Error: current meter reading out of range \n");
            hasError = 1;
        }

        // (ii) Previous must not be more than current
        if (previousMetre > currentMetre) {
            printf("Error: previous reading is more than present reading \n");
            hasError = 1;
        }

        // (iii) Used must not exceed 1000 (only if previous <= current)
        if (previousMetre <= currentMetre) {
            used = currentMetre - previousMetre;
            if (used > 1000) {
                printf("Error: electricity used is more than 1000 \n");
                hasError = 1;
            }
        }

        // (iv) Month must be 1-12
        if (month < 1 || month > 12) {
            printf("Error: month out of range \n");
            hasError = 1;
        }

        // Day must be correct for month (Feb assumed 29)
        if (month >= 1 && month <= 12) {
            int maxDay;
            if (month == 2) maxDay = 29;
            else if (month == 4 || month == 6 || month == 9 || month == 11) maxDay = 30;
            else maxDay = 31;

            if (day < 1 || day > maxDay) {
                printf("Error: day out of range for this month \n");
                hasError = 1;
            }
        }

        // Track totals (only if readings order is valid and used computed)
        if (previousMetre <= currentMetre) {
            totalUnitsAll += used;
            validCustomers++;
            printf("Units used (this customer): %d\n", used);
        } else {
            printf("Units used (this customer): not calculated (invalid readings)\n");
        }

        if (!hasError) {
            printf("Customer %d: All inputs valid.\n", i);
        } else {
            printf("Customer %d: Errors found.\n", i);
        }
    }

    // Summary
    printf("\n=== Summary ===\n");
    printf("Customers processed: %d\n", customers);
    printf("Customers with valid reading order: %d\n", validCustomers);
    printf("Total electricity units used (all customers): %d\n", totalUnitsAll);

    return 0;
}