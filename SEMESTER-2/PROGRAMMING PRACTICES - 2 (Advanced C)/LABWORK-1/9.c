//Write a program to add two matrices.

#include<stdio.h>
int main()
{
	int a[2][2], b[2][2], c[2][2];
	int i,j;
	
	printf("Enter first matrix elements:-\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("Enter second matrix elements:-\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
		}
	}
	
	printf("Addition of two matrices:-\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("%d ",c[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}

/*
OUTPUT:-
Enter first matrix elements:-
1 2 3 4
Enter second matrix elements:-
1 3 2 -4
Addition of two matrices:-
2 5
5 0

[Program finished]
*/