//Write a program to find out Number is Armstrong or not using UDF.

#include<stdio.h>
#include<conio.h>

void armstrong();

void main()
{
	clrscr();
	armstrong();
	getch();
}

void armstrong()
{
	int n,temp,sum=0,r;
	printf("Enter number: ");
	scanf("%d",&n);

	temp=n;
	while(n>0)
	{
		r = n%10;
		sum += r*r*r;
		n = n/10;
	}

	if(sum==temp)
		printf("Armstrong Number");
	else
		printf("Not Armstrong Number");
}

/*
OUTPUT:-
Enter number: 135
Not Armstrong Number
[Program finished]
*/