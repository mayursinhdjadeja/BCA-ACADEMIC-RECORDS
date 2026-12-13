/*
1
2 2
3 3 3
4 4 4 4
5 5 5 5 ...n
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
        for(j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    getch();
}

/*
OUTPUT:-
Enter value of n: 7
1
2 2
3 3 3
4 4 4 4
5 5 5 5 5
6 6 6 6 6 6
7 7 7 7 7 7 7

[Program finished]
*/