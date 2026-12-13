//Write a program that takes 3 values for Principle Amount, Rate of Interest and No. of Years and find out Simple Interest.

#include<stdio.h>
#include<conio.h>
void main()
{
	float p,n,r,interest;
	clrscr();
	printf("Enter the value of p,n,r:");
	scanf("%f%f%f",&p,&n,&r);
	interest=p*n*r/100;
	printf("%f",interest);
	getch();
}

/*
OUTPUT:-
Enter the value of p,n,r: 200000
3
1
6000.000000
[Program finished]
*/