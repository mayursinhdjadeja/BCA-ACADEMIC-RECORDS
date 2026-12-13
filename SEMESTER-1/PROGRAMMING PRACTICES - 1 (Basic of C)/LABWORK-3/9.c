//Print first 10 natural number with its square and cube.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i;
    clrscr();

    for(i=1;i<=10;i++)
        printf("%d %d %d\n", i, i*i, i*i*i);

    getch();
}

/*
OUTPUT:-
1 1 1
2 4 8
3 9 27
4 16 64
5 25 125
6 36 216
7 49 343
8 64 512
9 81 729
10 100 1000
*/