#include <stdio.h>

int main()
{
    int m, y;
    int totalDays;

    printf("Enter the month (1-12): ");
    scanf("%d", &m);

    printf("Enter the year: ");
    scanf("%d", &y);

    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
    {
        totalDays = 31;
    }
    else if (m == 4 || m == 6 || m == 9 || m == 11)
    {
        totalDays = 30;
    }
    else if (m == 2)
    {
        // check leap year
        if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
            totalDays = 29;
        else
            totalDays = 28;
    }
    else
    {
        printf("Invalid month entered\n");
        return 0;
    }

    printf("The month %d of year %d has %d days.\n", m, y, totalDays);

    return 0;
}