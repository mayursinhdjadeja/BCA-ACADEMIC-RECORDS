//Input Three Values from user and Find Minimum.

#include<stdio.h>
#include<conio.h>
void main()
{
  float num1,num2,num3;
  clrscr();
  printf("Enter the 3 values:");
  scanf("%f %f %f",&num1,&num2,&num3);
  if(num1<num2 && num1<num3)
	{
		printf("Minimum=%f",num1);
	}
  else if(num2<num1 && num2<num3)
	{
		printf("Minimum=%f",num2);
	}
  else
	{
		printf("Minimum=%f",num3);
	}
  getch();
}

/*
OUTPUT:-
Enter the 3 values:10.5 12 17.3
Minimum=10.500000
[Program finished]
*/