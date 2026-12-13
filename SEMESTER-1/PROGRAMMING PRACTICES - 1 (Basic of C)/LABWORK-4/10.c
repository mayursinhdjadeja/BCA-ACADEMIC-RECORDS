//Write a program to find out area of circle using UDF.

#include<stdio.h>
#include<conio.h>

void circle();

void main()
{
	clrscr();
	circle();
	getch();
}

void circle()
{
	float r;
	printf("Enter radius: ");
	scanf("%f",&r);
	printf("Area = %.2f",3.14*r*r);
}

/*
OUTPUT:-
Enter radius:  3
Area = 28.26
[Program finished]
*/