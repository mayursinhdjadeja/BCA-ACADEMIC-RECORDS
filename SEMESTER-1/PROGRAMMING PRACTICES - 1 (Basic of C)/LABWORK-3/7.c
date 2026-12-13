//Write a program to print multiplication table of inputted number.

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,i;
    clrscr();

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=1;i<=10;i++)
        printf("%d x %d = %d\n", n, i, n*i);

    getch();
}

/*
OUTPUT:-
Enter number: 5
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
5 x 4 = 20
5 x 5 = 25
5 x 6 = 30
5 x 7 = 35
5 x 8 = 40
5 x 9 = 45
5 x 10 = 50

[Program finished]
*/