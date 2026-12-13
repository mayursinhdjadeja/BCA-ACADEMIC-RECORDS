//Write a program to find out addition of two values using UDF.

#include<stdio.h>
#include<conio.h>

void sum();

void main()
{
	clrscr();
	sum();
	getch();
}

void sum()
{
	int a,b;
	printf("Enter two values: ");
	scanf("%d %d",&a,&b);
	printf("Addition = %d",a+b);
}

/*
OUTPUT:-
Enter two values: 50 25
Addition = 75
[Program finished]
*/