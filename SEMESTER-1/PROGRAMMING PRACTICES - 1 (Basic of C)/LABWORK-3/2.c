//Write a program that Print 2 4 6 ……. 20.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i;
    clrscr();

    for(i=2;i<=20;i=i+2)
        printf("%d ", i);

    getch();
}

/*
OUTPUT:-
2 4 6 8 10 12 14 16 18 20
*/