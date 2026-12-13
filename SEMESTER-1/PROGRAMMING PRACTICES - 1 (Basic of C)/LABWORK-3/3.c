//Write a program that Print 1 3 5 7 …… N.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i,n;
    clrscr();

    printf("Enter N: ");
    scanf("%d",&n);

    for(i=1;i<=n;i=i+2)
        printf("%d ", i);

    getch();
}

/*
OUTPUT:-
Enter N: 20
1 3 5 7 9 11 13 15 17 19
[Program finished]
*/