//Write a program Interchange the value of two numbers using third variable.

#include<stdio.h>
#include<conio.h>
void main()
{
   int num1,num2,num3;
   clrscr();
   printf("Enter the value of 2 no.:");
   scanf("%d%d",&num1,&num2);
   num3=num1;
   num1=num2;
   num2=num3;
   printf("%d\n%d",num1,num2);
   getch();
}

/*OUTPUT:-
Enter the value of 2 no.:12 6
6
12
[Program finished]
*/