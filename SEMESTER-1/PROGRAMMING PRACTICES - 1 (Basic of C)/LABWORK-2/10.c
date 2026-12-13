//Write a program to Input a character, if it is capital convert into small else convert into capital.

#include<stdio.h>
#include<conio.h>
void main()
{
	char ch;
	clrscr();
	printf("enter the alphabet:-");
	scanf("%c",&ch);
	if(ch>='A' && ch<='Z')
	{
		ch+=32;
	}
	else if (ch>='a'&& ch<='z')
	{
		ch-=32;
	}
	else
    {
        printf("\nNot an alphabet");
    }
	printf("\n converted=%c",ch);
	getch();
}

/*
OUTPUT:-
enter the alphabet:-M

 converted=m
[Program finished]
*/