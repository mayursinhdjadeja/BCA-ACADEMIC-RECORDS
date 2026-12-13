//Write a program that input number and find out reverse of that number.

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,rev=0;
    clrscr();

    scanf("%d",&n);

    while(n>0)
    {
        rev=rev*10+n%10;
        n=n/10;
    }

    printf("Reverse = %d", rev);
    getch();
}

/*
OUTPUT:-
1279
Reverse = 9721
[Program finished]
*/