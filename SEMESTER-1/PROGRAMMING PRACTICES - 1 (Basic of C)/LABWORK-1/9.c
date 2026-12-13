//Write a program Interchange the value of two numbers without using third variable.

#include<stdio.h>
#include<conio.h>
void main()
{
  int num1,num2;
  clrscr();
  printf("Enter the 2 value:");
  scanf("%d%d",&num1,&num2);
  num1=num1+num2;
  num2=num1-num2;
  num1=num1-num2;
  printf("%d\n%d",num1,num2);
  getch();
}

/*OUTPUT:-
Enter the 2 value:27 12
12
27
[Program finished]
*/