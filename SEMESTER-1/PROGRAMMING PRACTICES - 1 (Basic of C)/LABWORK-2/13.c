//Input Three Values from user and Find Maximum.

#include<stdio.h>
#include<conio.h>
void main()
{
  float num1,num2,num3;
  clrscr();
  printf("Enter the 3 values:");
  scanf("%f %f %f",&num1,&num2,&num3);
  if(num1>num2 && num1>num3)
	{
			printf("Maximum=%f",num1);
	}
  else if(num2>num1 && num2>num3)
	{
		printf("Maximum=%f",num2);
	}
  else
	{
			printf("Maximum=%f",num3);
	}
  getch();
}

/*
OUTPUT:-
Enter the 3 values:10 12 13
Maximum=13.000000
[Program finished]
*/