//Write a program to find out Number is Palindrome or not using UDF.

#include<stdio.h>
#include<conio.h>

void palindrome();

void main()
{
	clrscr();
	palindrome();
	getch();
}

void palindrome()
{
	int n,temp,rev=0;
	printf("Enter number: ");
	scanf("%d",&n);

	temp=n;
	while(n>0)
	{
		rev = rev*10 + n%10;
		n = n/10;
	}

	if(temp==rev)
		printf("Number is Palindrome");
	else
		printf("Number is not Palindrome");
}

/*
OUTPUT:-
Enter number: 127
Number is not Palindrome
[Program finished]
*/