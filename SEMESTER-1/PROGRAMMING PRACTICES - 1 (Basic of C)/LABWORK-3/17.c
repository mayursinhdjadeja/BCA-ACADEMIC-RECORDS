//Write a program to find out prime numbers up to user series.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i,j,n,flag;
    clrscr();

    scanf("%d",&n);

    for(i=2;i<=n;i++)
    {
        flag=0;
        for(j=2;j<=i/2;j++)
        {
            if(i%j==0)
            {
                flag=1;
                break;
            }
        }
        if(flag==0)
            printf("%d ",i);
    }

    getch();
}

/*
OUTPUT:-
10
2 3 5 7
[Program finished]
*/