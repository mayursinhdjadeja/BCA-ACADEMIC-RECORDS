//Write a Program that takes 2 Values from user and Perform All Arithmetic Operation.

#include<stdio.h>
#include<conio.h>
void main()
{
	int num1,num2,sum,sub,mul,div,mod;
	clrscr();
	printf("Enter 2 values:");
	scanf("%d %d", &num1,&num2);
	sum=num1+num2;
	sub=num1-num2;
	mul=num1*num2;
	div=num1/num2;
	mod=num1%num2;
	printf("%d\n%d\n%d\n%d\n%d",sum,sub,mul,div,mod);
	getch();
}

/*
OUTPUT:-
Enter 2 values:10 5
15
5
50
2
0
[Program finished]
*/