/*
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1...n
*/

#include <stdio.h>
#include <conio.h>

void main()
{
    int i, j, n;
    clrscr();

    printf("Enter value of n: ");
    scanf("%d", &n);

    for(i = n; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    getch();
}

/*
OUTPUT:-
Enter value of n:  10
1 2 3 4 5 6 7 8 9 10
1 2 3 4 5 6 7 8 9
1 2 3 4 5 6 7 8
1 2 3 4 5 6 7
1 2 3 4 5 6
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1

[Program finished]
*/