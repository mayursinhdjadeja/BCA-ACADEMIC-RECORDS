//Write a program to find out area of rectangle using UDF.

#include<stdio.h>
#include<conio.h>

void rectangle();

void main()
{
	clrscr();
	rectangle();
	getch();
}

void rectangle()
{
	float l,b;
	printf("Enter length and breadth: ");
	scanf("%f %f",&l,&b);
	printf("Area = %.2f",l*b);
}

/*
OUTPUT:-
Enter length and breadth: 10 7
Area = 70.00
[Program finished]
*/