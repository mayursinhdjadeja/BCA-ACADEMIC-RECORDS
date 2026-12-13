//Find out maximum and minimum number using pointer to function.

#include <stdio.h>

void find(int a, int b, int *max, int *min)
{
    if(a > b)
    {
        *max = a;
        *min = b;
    }
    else
    {
        *max = b;
        *min = a;
    }
}

int main()
{
    int x, y, max, min;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    find(x, y, &max, &min);

    printf("\nMaximum = %d\n", max);
    printf("Minimum = %d\n", min);

    return 0;
}

/*
OUTPUT:-

Enter two numbers: 45 20

Maximum = 45
Minimum = 20

[Program finished]
*/