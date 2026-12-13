//Add two matrices using array of pointers.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j, r, c;
    int **a, **b, **sum;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    a = (int**)malloc(r * sizeof(int*));
    b = (int**)malloc(r * sizeof(int*));
    sum = (int**)malloc(r * sizeof(int*));

    for(i = 0; i < r; i++)
    {
        a[i] = (int*)malloc(c * sizeof(int));
        b[i] = (int*)malloc(c * sizeof(int));
        sum[i] = (int*)malloc(c * sizeof(int));
    }

    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            sum[i][j] = a[i][j] + b[i][j];

    printf("\nSum Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }

    return 0;
}


/*
OUTPUT:-

Enter rows and columns: 3 3
Enter first matrix:
1 2 3
4 5 6
2 3 4
Enter second matrix:
8 7 6
4 3 2
5 4 3

Sum Matrix:
9 9 9
8 8 8
7 7 7

[Program finished]
*/