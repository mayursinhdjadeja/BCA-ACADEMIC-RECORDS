//Write a program to input year and find whether year is leap year or not.(Hint Use % Sign)

#include<stdio.h>
#include<conio.h>
void main()
{
  int year;
  clrscr();
  printf("Enter the year:");
  scanf("%d",&year);
  if((year%400==0&&year%100!=0)||year%4==0)
  {
    printf("this year is leap year");
  }
  else
  {
    printf("this year is not leap year");
  }
  getch();
}

/*
OUTPUT:-
Enter the year:2024
this year is leap year
[Program finished]
*/