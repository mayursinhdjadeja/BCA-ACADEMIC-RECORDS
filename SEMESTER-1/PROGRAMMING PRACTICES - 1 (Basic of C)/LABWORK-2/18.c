//Input number and check whether the number is positive, negative or zero.

#include<stdio.h>
#include<conio.h>
void main()
{
  int num;
  clrscr();
  printf("enter the value:-");
  scanf("%d",&num);
  if(num>0)
	printf("number is positive");
  else if(num<0)
	printf("number is negative");
  else
	printf("zero");
  getch();
}

/*
OUTPUT:-
enter the value:- -12
number is negative
[Program finished]
*/