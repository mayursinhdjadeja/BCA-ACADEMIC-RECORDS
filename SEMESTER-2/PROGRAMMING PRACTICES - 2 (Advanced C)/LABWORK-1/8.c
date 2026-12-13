//Write a program to print 3 * 3 matrix.

#include<stdio.h>
int main()
{
	int i,j,arr[3][3];
	
	printf("Enter matrix elements:-\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	
	printf("3 * 3 Matrix is:-\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}

/*
OUTPUT:-
Enter matrix elements:-
1 2 3
5 -6 -7
0 3 5

3 * 3 Matrix is:-
1 2 3
5 -6 -7
0 3 5

[Program finished]
*/