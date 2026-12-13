//Write a program to find out Number is Prime or not using UDG.

#include<stdio.h>
#include<conio.h>

void main()
{
	int n,i,flag=0;
	clrscr();

	printf("Enter number: ");
	scanf("%d",&n);

	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			flag=1;
			break;
		}
	}

	if(flag==0)
		printf("Prime Number");
	else
		printf("Not Prime Number");

	getch();
}

/*
OUTPUT:-
Enter number: 189
Not Prime Number
[Program finished]
*/