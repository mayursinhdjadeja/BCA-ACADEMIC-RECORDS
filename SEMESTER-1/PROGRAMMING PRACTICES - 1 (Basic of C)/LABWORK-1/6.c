//Write a program that input 3 values from user and find out its Average.

#include<stdio.h>
#include<conio.h>
void main()
{
	int num1,num2,num3,sum,avg;
	clrscr();
	printf("Enter 3 values:");
	scanf("%d %d %d",&num1,&num2,&num3);
	sum=num1+num2+num3;
	avg=sum/3;
	printf("%d\n",avg);
	getch();
}

/*
OUTPUT:-
Enter 3 values:10 20 30
20

[Program finished]
*/