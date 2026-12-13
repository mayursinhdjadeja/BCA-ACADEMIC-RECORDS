//Subtract two matrices using pointer to pointer.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j, r, c;
    int **a, **b, **sub;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    a = (int**)malloc(r * sizeof(int*));
    b = (int**)malloc(r * sizeof(int*));
    sub = (int**)malloc(r * sizeof(int*));

    for(i = 0; i < r; i++)
    {
        a[i] = (int*)malloc(c * sizeof(int));
        b[i] = (int*)malloc(c * sizeof(int));
        sub[i] = (int*)malloc(c * sizeof(int));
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
            sub[i][j] = a[i][j] - b[i][j];

    printf("\nSubtraction Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", sub[i][j]);
        printf("\n");
    }

    return 0;
}

/*
OUTPUT:-

Enter rows and columns: 2 2
Enter first matrix:
5 4
3 2
Enter second matrix:
4 2
0 1

Subtraction Matrix:
1 2
3 1

[Program finished]
*/