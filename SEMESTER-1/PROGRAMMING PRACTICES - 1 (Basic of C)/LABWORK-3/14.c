//Write a program that input number and find out number is palindrome or not.

#include <stdio.h>
#include <conio.h>

void main()
{
    int n,temp,rev=0;
    clrscr();

    scanf("%d",&n);
    temp=n;

    while(n>0)
    {
        rev=rev*10+n%10;
        n=n/10;
    }

    if(temp==rev)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    getch();
}

/*
OUTPUT:-
17871
Palindrome
[Program finished]
*/