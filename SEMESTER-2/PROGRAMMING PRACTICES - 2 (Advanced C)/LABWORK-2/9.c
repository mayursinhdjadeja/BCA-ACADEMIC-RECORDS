//Write a program that compares two given dates.If the dates are equal then display message “equal” otherwise “not equal”.

#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

int main()
{
    struct date d1, d2;

    printf("Enter first date (dd mm yyyy): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Enter second date (dd mm yyyy): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    if (d1.day == d2.day &&
        d1.month == d2.month &&
        d1.year == d2.year)
    {
        printf("equal\n");
    }
    else
    {
        printf("not equal\n");
    }

    return 0;
}

/*
OUTPUT:-

Enter first date (dd mm yyyy): 01 15 2007
Enter second date (dd mm yyyy): 01 12 2007

equal

[Program finished]
*/