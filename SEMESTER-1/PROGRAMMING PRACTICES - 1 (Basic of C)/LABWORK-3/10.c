//Accept 10 numbers from user one by one and displays its total value on screen.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i,n,sum=0;
    clrscr();

    for(i=1;i<=10;i++)
    {
        scanf("%d",&n);
        sum=sum+n;
    }

    printf("Total = %d", sum);
    getch();
}

/*
OUTPUT:-
1 2 3 4 5 6 7 8 9 0
Total = 45
[Program finished]
*/