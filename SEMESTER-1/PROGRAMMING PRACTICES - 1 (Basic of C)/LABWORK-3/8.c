//Write a program to print 0 1 1 2 3 5 8 13….. n.

#include <stdio.h>
#include <conio.h>

void main()
{
    int a=0,b=1,c,n,i;
    clrscr();

    printf("Enter terms: ");
    scanf("%d",&n);

    printf("%d %d ",a,b);
    for(i=3;i<=n;i++)
    {
        c=a+b;
        printf("%d ",c);
        a=b;
        b=c;
    }

    getch();
}

/*
OUTPUT:-
Enter terms: 10
0 1 1 2 3 5 8 13 21 34
[Program finished]
*/