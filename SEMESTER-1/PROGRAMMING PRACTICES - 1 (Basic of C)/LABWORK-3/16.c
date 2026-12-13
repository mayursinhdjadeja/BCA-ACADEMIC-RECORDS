//Write a program that input number and find out number is Prime or not.

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,i,flag=0;
    clrscr();

    scanf("%d",&n);

    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
            flag=1;
            break;
        }
    }

    if(flag==0 && n>1)
        printf("Prime");
    else
        printf("Not Prime");

    getch();
}

/*
OUTPUT:-
10
Not Prime
[Program finished]
*/