//Write a program to Calculate the Square and Cube of a number.

#include<stdio.h>
#include<conio.h>
void main()
{
	int num1,square,cube;
	clrscr();
	printf("Enter 1 values:");
	scanf("%d",&num1);
	square=num1*num1;
	cube=num1*num1*num1;
	printf("%d\n%d",square,cube);
	getch();
}

/*
OUTPUT:-
Enter 1 values:5
25
125
[Program finished]
*/