/*
1
0 0
1 1 1
0 0 0 0
1 1 1 1 1...n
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
            if(i % 2 == 1)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }

    getch();
}

/*
OUTPUT:-
Enter value of n: 10
1
0 0
1 1 1
0 0 0 0
1 1 1 1 1
0 0 0 0 0 0
1 1 1 1 1 1 1
0 0 0 0 0 0 0 0
1 1 1 1 1 1 1 1 1
0 0 0 0 0 0 0 0 0 0

[Program finished]
*/