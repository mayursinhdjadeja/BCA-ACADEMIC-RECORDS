//Write a program that input quantity, price, discount and display final amount.

#include<stdio.h>
#include<conio.h>
void main()
{
  float p,q,d,final_amount;
  clrscr();
  printf("Enterp,q and d:");
  scanf("%f%f%f",&p,&q,&d);
  final_amount=(p*q)-(d/100)*(p*q);
  printf("%f",final_amount);
  getch();
}

/*
OUTPUT:-
Enterp,q and d:1200
2
5
2280.000000
[Program finished]
*/