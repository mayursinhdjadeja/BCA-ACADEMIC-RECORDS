//Write a program that input age from user if age>=18 then print person is eligible for vote else person is not eligible for vote.

#include<stdio.h>
#include<conio.h>
void main()
{
	int age;
	clrscr();
	printf("Enter Age:-");
	scanf("%d",&age);
	if(age>=18)
	{
	  printf("person is eligible for vote");
	}
	else
	{
	  printf("person is not eligible for vote");
	}
	getch();
}

/*
OUTPUT:-
Enter Age:-8
person is not eligible for vote
[Program finished]
*/