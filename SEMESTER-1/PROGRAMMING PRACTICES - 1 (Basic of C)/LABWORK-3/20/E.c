/*
1
2 3
4 5 6
7 8 9 10..n
*/

#include <stdio.h>
#include <conio.h>

void main()
{
    int i, j, n, num = 1;
    clrscr();

    printf("Enter value of n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }

    getch();
}

/*
OUTPUT:-
Enter value of n: 5
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

[Program finished]
*/