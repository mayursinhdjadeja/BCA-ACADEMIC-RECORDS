//Write a program that Print 200 198 196 …. 180.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i;
    clrscr();

    for(i=200;i>=180;i=i-2)
        printf("%d ", i);

    getch();
}

/*
OUTPUT:-
200 198 196 194 192 190 188 186 184 182 180
*/