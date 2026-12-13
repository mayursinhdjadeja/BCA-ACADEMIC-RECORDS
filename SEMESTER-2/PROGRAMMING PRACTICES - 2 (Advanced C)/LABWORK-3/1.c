//Swap two variables using pointer and function.


#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    swap(&x, &y);

    printf("\nAfter Swapping:\n");
    printf("First number: %d\n", x);
    printf("Second number: %d\n", y);

    return 0;
}

/*
OUTPUT:-

Enter two numbers: 10 20

After Swapping:
First number: 20
Second number: 10

[Program finished]
*/