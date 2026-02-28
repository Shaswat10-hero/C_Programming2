#include <stdio.h>

int main() {
    int previousMetre, currentMetre, day, month;
    int used;

    printf("Enter previous reading, present reading, day and month:\n");

    if (scanf("%d %d %d %d", &previousMetre, &currentMetre, &day, &month) != 4) {
        printf("Error: Invalid input format\n");
        return 1;
    }

    // Print the entered input (your sheet expects this)
    printf("%d %d %d %d\n", previousMetre, currentMetre, day, month);

    // (i) Meter readings must be within 0 to 9999
    if (previousMetre < 0 || previousMetre > 9999)
        printf("Error: previous meter reading out of range \n");

    if (currentMetre < 0 || currentMetre > 9999)
        printf("Error: current meter reading out of range \n");

    // (ii) Previous reading must not be more than present reading
    if (previousMetre > currentMetre)
        printf("Error: previous reading is more than present reading \n");

    // (iii) Electricity used must not exceed 1000 (only if readings order is valid)
    if (previousMetre <= currentMetre) {
        used = currentMetre - previousMetre;
        if (used > 1000)
            printf("Error: electricity used is more than 1000 \n");
    }

    // (iv) Month must be between 1 and 12
    if (month < 1 || month > 12) {
        printf("Error: month out of range \n");
        return 0; // stop here; day check depends on valid month
    }

    // Day validation based on month (assume Feb has 29 days as your sheet says)
    int maxDay;
    if (month == 2) maxDay = 29;
    else if (month == 4 || month == 6 || month == 9 || month == 11) maxDay = 30;
    else maxDay = 31;

    if (day < 1 || day > maxDay)
        printf("Error: day out of range for this month \n");

    return 0;
}