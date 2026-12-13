//Write a program to multiply two matrices.

#include<stdio.h>
int main()
{
	int a[2][2], b[2][2], c[2][2]={0};
	int i,j,k;
	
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
			for(k=0;k<2;k++)
			{
				c[i][j]+=a[i][k]*b[k][j];
			}
		}
	}
	
	printf("Multiplication of two matrices:-\n");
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
2 3 4 5
Enter second matrix elements:-
5 6 -2 0
Multiplication of two matrices:-
4 12
10 24

[Program finished]
*/