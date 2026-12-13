//Write a program that input 2 values from user and find out Maximum.

#include<stdio.h>
#include<conio.h>
void main()
{
  int num1,num2,maximum;
  clrscr();
  printf("enter the 2 value:");
  scanf("%d%d",&num1,&num2);
  if(num1>num2)
  {
  	maximum=num1;
  }
  else
  {
  	maximum=num2;
  }
  printf("Maximum no. is=%d",maximum);
  getch();
}

/*
OUTPUT:-
enter the 2 value: 12 6
Maximum no. is=12
[Program finished]
*/