//Write a program that input one character from user and find out that character is vowel or not. a e i o u is called vowel).

#include<stdio.h>
#include<conio.h>
void main()
{
	char ch;
	clrscr();
	printf("enter the charcatar:");
	scanf("%c",&ch);
	if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
		{
		 printf("vowels");
		}
	else
		{
		 printf("\n Not vowels");
		}
	getch();
}

/*
OUTPUT:-
enter the charcatar:E
vowels
[Program finished]
*/