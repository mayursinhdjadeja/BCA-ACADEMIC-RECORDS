//Merge two arrays.

#include<stdio.h>
int main()
{
	int n1,n2,i;
	printf("Enter size of first array:-");
	scanf("%d",&n1);
	
	int arr1[n1];
	printf("Enter elements of first array:-");
	for(i=0;i<n1;i++)
	{
		scanf("%d",&arr1[i]);
	}
	
	printf("Enter size of second array:-");
	scanf("%d",&n2);
	
	int arr2[n2], arr3[n1+n2];
	printf("Enter elements of second array:-");
	for(i=0;i<n2;i++)
	{
		scanf("%d",&arr2[i]);
	}
	
	for(i=0;i<n1;i++)
		arr3[i]=arr1[i];
	for(i=0;i<n2;i++)
		arr3[n1+i]=arr2[i];
		
	printf("Merged array is:-");
	for(i=0;i<n1+n2;i++)
	{
		printf("%d ",arr3[i]);
	}
	
	return 0;
}

/*OUTPUT:-
Enter size of first array:-5
Enter elements of first array:-1 3 5 7 9
Enter size of second array:-4
Enter elements of second array:-2 4 6 8
Merged array is:-1 3 5 7 9 2 4 6 8
[Program finished]
*/