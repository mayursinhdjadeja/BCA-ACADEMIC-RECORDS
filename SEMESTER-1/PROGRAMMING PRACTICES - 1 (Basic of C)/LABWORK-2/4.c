//Write a program that input value from user and find out number is even or odd.

#include<stdio.h>
#include<conio.h>
void main()
{
  int num;
  clrscr();
  printf("enter the  value:");
  scanf("%d",&num);
  if(num%2==0)
  {
	printf("number is even");
  }
  else
  {
	printf("number is odd");
  }
  getch();
}

/*
OUTPUT:-
enter the  value: 150
number is even
[Program finished]
*/