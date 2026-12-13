//Find out area of circle using pointer and function.

#include <stdio.h>

void area(float *r, float *result)
{
    *result = 3.14 * (*r) * (*r);
}

int main()
{
    float radius, result;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area(&radius, &result);

    printf("\nArea of circle = %.2f\n", result);

    return 0;
}

/*
OUTPUT:-

Enter radius: 5

Area of circle = 78.50

[Program finished]
*/