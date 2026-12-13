//Write programs that find out character is in uppercase or lowercase.

#include<stdio.h>
#include<conio.h>
void main()
{
  char ch;
  clrscr();
  printf("enter the alphabet:-");
  scanf("%c",&ch);
  if(ch>='A' && ch<='Z')
	{
	 printf("upercase");
	}
  else if (ch>='a' && ch<='z')
	{
	 printf("lowercase");
	}
  else
	{
	 printf("not a alphabet");
	}
  getch();
}

/*
OUTPUT:-
enter the alphabet:-M
upercase
[Program finished]
*/