//Write a program that input number and find out factorial of given number.

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,i,f=1;
    clrscr();

    scanf("%d",&n);

    for(i=1;i<=n;i++)
        f=f*i;

    printf("Factorial = %d", f);
    getch();
}

/*
OUTPUT:-
5
Factorial = 120
[Program finished]
*/