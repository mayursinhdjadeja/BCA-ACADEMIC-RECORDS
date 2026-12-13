//Write a program to find out reverse of number using UDF.

#include<stdio.h>
#include<conio.h>

void reverse();

void main()
{
	clrscr();
	reverse();
	getch();
}

void reverse()
{
	int n,rev=0;
	printf("Enter number: ");
	scanf("%d",&n);

	while(n>0)
	{
		rev = rev*10 + n%10;
		n = n/10;
	}
	printf("Reverse = %d",rev);
}

/*
OUTPUT:-
Enter number: 12345
Reverse = 54321
[Program finished]
*/