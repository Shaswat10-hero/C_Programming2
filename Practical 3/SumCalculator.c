#include <stdio.h>

int main() {
    int number;
    int sum = 0;
    int count = 0;

    printf("=== Sum Calculator ===\n");
    printf("Enter positive numbers (negative to stop):\n");

    while (1) {
        printf("Enter number: ");

        if (scanf("%d", &number) != 1) {
            printf("Invalid input!\n");
            while (getchar() != '\n');  // clear buffer
            continue;
        }

        if (number < 0) {
            break;   // stop loop
        }

        // add to sum
        sum += number;
        count++;

        // show current sum
        printf("Current sum: %d\n", sum);
    }

    printf("Final sum: %d\n", sum);
    printf("Numbers entered: %d\n", count);

    return 0;
}