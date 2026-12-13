//Write a program that input 2 values from user and find out Minimum.

#include<stdio.h>
#include<conio.h>
void main()
{
  int num1,num2,minimum;
  clrscr();
  printf("enter the 2 value:");
  scanf("%d%d",&num1,&num2);
  if(num1>num2)
  {
  	minimum=num2;
  }
  else
  {
  	minimum=num1;
  }
  printf("minimum no. is=%d",minimum);
  getch();
}

/*
OUTPUT:-
enter the 2 value:12 6
minimum no. is=6
[Program finished]
*/