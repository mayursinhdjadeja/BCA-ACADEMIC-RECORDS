/*
5
5 4
5 4 3
5 4 3 2 
5 4 3 2 1..n
*/

#include <stdio.h>
#include <conio.h>

void main()
{
    int i, j, n;
    clrscr();

    printf("Enter value of n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = n; j >= n - i + 1; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    getch();
}

/*
OUTPUT:-
Enter value of n: 10
10
10 9
10 9 8
10 9 8 7
10 9 8 7 6
10 9 8 7 6 5
10 9 8 7 6 5 4
10 9 8 7 6 5 4 3
10 9 8 7 6 5 4 3 2
10 9 8 7 6 5 4 3 2 1

[Program finished]
*/