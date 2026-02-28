#include<stdio.h>
int main()
{
    int day, n ,futureday;
    printf("enter from 0-6 representing as each day of week");
    scanf("%d",&day);
    switch(day)
    {
        case 0:
        printf("\n Sunday");
        break;
        case 1:
        printf("\n Monday");
        break;
        case 2:
        printf("\n Tuesday");
        case 3:
        printf("\nWednesday");
        break;
        case 4:
        printf("\n Thursday");
        break;
        case 5:
        printf("\n Friday");
        break;
        printf("\n Saturday");
        break;
    }
    printf("\nEnter number of days after today");
    scanf("%d",&futureday);
    n=day+futureday;
    n=n%7;
    switch(n)
    {
        case 0:
        printf("\n After %d days it will be Sunday",futureday);
        break;
        case 1:
        printf("\n After %d days it will be Monday",futureday);
        break;
         case 2:
        printf("\n After %d days it will be Tuesday",futureday);
        break;
         case 3:
        printf("\n After %d days it will be Wednesday",futureday);
        break;
         case 4:
        printf("\n After %d days it will be Thursday",futureday);
        break;
         case 5:
        printf("\n After %d days it will be Friday",futureday);
        break;
         case 6:
        printf("\n After %d days it will be Saturday",futureday);
        break;


    }
}