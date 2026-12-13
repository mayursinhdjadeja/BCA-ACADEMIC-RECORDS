//Write a program to input two values from user and check whether the first number is divisible by second or not. (Hint Use % Sign)

#include<stdio.h>
#include<conio.h>
void main()
{
  int num1,num2;
  clrscr();
  printf("Enter 2 values:-");
  scanf("%d %d",&num1,&num2);
  if(num2==0)
  {
	printf("cannot divisible by 0");
  }
  else if(num1%num2==0)
  {
	printf("%d is divisible by %d",num1,num2);
  }
  else
  {
	printf("%d is not divisible by %d",num1,num2);
  }
  getch();
}

/*
OUTPUT:-
Enter 2 values:- 10 5
10 is divisible by 5
[Program finished]
*/