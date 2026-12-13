//Write a program that input number and find out number is Armstrong or not.

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,temp,sum=0,r;
    clrscr();

    scanf("%d",&n);
    temp=n;

    while(n>0)
    {
        r=n%10;
        sum=sum+(r*r*r);
        n=n/10;
    }

    if(sum==temp)
        printf("Armstrong");
    else
        printf("Not Armstrong");

    getch();
}

/*
OUTPUT:-
17890
Not Armstrong
[Program finished]
*/