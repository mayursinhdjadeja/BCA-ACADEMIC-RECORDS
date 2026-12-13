//Write a program to find out Sum of digits using UDF.

#include<stdio.h>
#include<conio.h>

void sumdigit();

void main()
{
	clrscr();
	sumdigit();
	getch();
}

void sumdigit()
{
	int n,sum=0;
	printf("Enter number: ");
	scanf("%d",&n);

	while(n>0)
	{
		sum += n%10;
		n = n/10;
	}
	printf("Sum of digits = %d",sum);
}

/*
OUTPUT:-
Enter number: 1357
Sum of digits = 16
[Program finished]
*/