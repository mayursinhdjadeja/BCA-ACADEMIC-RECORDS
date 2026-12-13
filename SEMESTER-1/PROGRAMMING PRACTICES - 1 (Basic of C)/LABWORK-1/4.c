//Write a program that input value from user and find out Area of Circle.

#include<stdio.h>
#include<conio.h>
void main()
{
	float pi=3.14,r,aoc;
	clrscr();
	printf("Enter value of r:");
	scanf("%f",&r);
	aoc=pi*r*r;
	printf("%f",aoc);
	getch();
}

/*
OUTPUT:-
Enter value of r: 7
153.860016
[Program finished]
*/