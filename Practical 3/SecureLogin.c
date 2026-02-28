#include <stdio.h>
#include <stdlib.h>

int main() {

    int correctPIN = 1234;
    int enteredPIN;
    int attempts = 0;
    int result;
    while (attempts < 3) {
        printf("Enter PIN: ");
        result = scanf("%d", &enteredPIN);
        if (result != 1) {
            printf("Error: Invalid input, numbers only.\n");
            while (getchar() != '\n');

            continue;  
        }

        if (enteredPIN == correctPIN) {
            printf("Access Granted!\n");
            return 0;
        } else {
            attempts++;
            if (attempts < 3) {
                printf("Wrong PIN. %d attempt(s) left.\n", 3-attempts);
            }
        }
    }

    printf("Access Denied. Account Locked.\n");

    return 0;
}