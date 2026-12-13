//Write a program that Print 1 10 2 9 3 8 4 7 5 6 6 5 7 4 8 3 9 2 10 1.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i,j;
    clrscr();

    i=1;
    j=10;
    while(i<=10)
    {
        printf("%d %d ", i, j);
        i++;
        j--;
    }

    getch();
}

/*
OUTPUT:-
1 10 2 9 3 8 4 7 5 6 6 5 7 4 8 3 9 2 10 1
*/