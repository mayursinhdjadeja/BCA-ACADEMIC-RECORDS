//Write a program that Print 100 99 98…… 90.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i;
    clrscr();

    for(i=100;i>=90;i--)
        printf("%d ", i);

    getch();
}

/*
OUTPUT:-
100 99 98 97 96 95 94 93 92 91 90
*/