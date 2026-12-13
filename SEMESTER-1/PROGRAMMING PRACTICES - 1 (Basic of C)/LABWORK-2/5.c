//Write a program that input 2 number from user and find out number is equal or not.

#include<stdio.h>
#include<conio.h>
void main()
{
  int num1,num2;
  clrscr();
  printf("enter the 2 value:");
  scanf("%d%d",&num1,&num2);
  if(num1==num2)
  {
	printf("number is equal");
  }
  else
  {
	printf("number is not equal");
  }
  getch();
}

/*
OUTPUT:-
enter the 2 value:10 5
number is not equal
[Program finished]
*/