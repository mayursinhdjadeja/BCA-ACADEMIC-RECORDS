//Write a program to find out Fibonacci series up to user input using UDF.

#include<stdio.h>
#include<conio.h>

void fibo();

void main()
{
	clrscr();
	fibo();
	getch();
}

void fibo()
{
	int n,a=0,b=1,c,i;
	printf("Enter limit: ");
	scanf("%d",&n);

	printf("%d %d ",a,b);
	for(i=2;i<n;i++)
	{
		c=a+b;
		printf("%d ",c);
		a=b;
		b=c;
	}
}

/*
OUTPUT:-
Enter limit: 5
0 1 1 2 3
[Program finished]
*/