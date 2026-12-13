//Write a program to demonstrate use of macro.

#include<stdio.h>
#include<conio.h>

#define PI 3.14

void main()
{
	float r;
	clrscr();

	printf("Enter radius: ");
	scanf("%f",&r);
	printf("Area = %.2f",PI*r*r);

	getch();
}

/*
OUTPUT:-
Enter radius: 7
Area = 153.86
[Program finished]
*/