//Add Two Complex Numbers by Passing Structure to a Function.


#include <stdio.h>

struct complex
{
    float real;
    float imag;
};

struct complex add(struct complex c1, struct complex c2)
{
    struct complex result;

    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;

    return result;
}

int main()
{
    struct complex c1, c2, sum;

    printf("Enter first complex number (real imaginary): ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter second complex number (real imaginary): ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);

    return 0;
}

/*
OUTPUT:-

Enter first complex number (real imaginary): 2 3
Enter second complex number (real imaginary): 4 5

Sum = 6.00 + 8.00i

[Program finished]
*/