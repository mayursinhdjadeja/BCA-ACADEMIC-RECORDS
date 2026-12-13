//Write a program to find out factorial of number using UDF.

#include<stdio.h>
#include<conio.h>

void fact();

void main()
{
	clrscr();
	fact();
	getch();
}

void fact()
{
	int n,i,f=1;
	printf("Enter number: ");
	scanf("%d",&n);

	for(i=1;i<=n;i++)
		f=f*i;

	printf("Factorial = %d",f);
}

/*
OUTPUT:-
Enter number: 5
Factorial = 120
[Program finished]
*/