//Write a program that input two values from user and find out Area of Rectangle.

#include<stdio.h>
#include<conio.h>
void main()
{
	float l,w,aor;
	clrscr();
	printf("Enter the value of l & w:");
	scanf("%f%f",&l,&w);
	aor=l*w;
	printf("%f",aor);
	getch();
}

/*
OUTPUT:-
Enter the value of l & w:10 20
200.000000
[Program finished]
*/