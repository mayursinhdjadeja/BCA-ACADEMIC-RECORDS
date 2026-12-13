//Write a program that input number and find out sum of digits..

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,sum=0;
    clrscr();

    scanf("%d",&n);

    while(n>0)
    {
        sum+=n%10;
        n=n/10;
    }

    printf("Sum = %d", sum);
    getch();
}

/*
OUTPUT:-
123
Sum = 6
[Program finished]
*/