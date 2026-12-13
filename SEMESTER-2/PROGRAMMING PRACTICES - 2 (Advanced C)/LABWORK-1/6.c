//Enter N elements and arrange them in reverse order.

#include <stdio.h>

int main()
{
    int n,i;

    printf("Enter the value for N :-");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the %d element :-",n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Originl array :-");
    for(i=0;i<n;i++)
    {
        printf(" %d",arr[i]);
    }

    //logic behind print reverse order of array
    printf("\nReverse order of array :-");
    for(i=n-1;i>=0;i--)
    {
        printf(" %d",arr[i]);
    }

    return 0;
}

/*OUTPUT:-
Enter the value for N :-7
Enter the 7 element :-1 2 3 4 5 6 7
Originl array :- 1 2 3 4 5 6 7
Reverse order of array :- 7 6 5 4 3 2 1
[Program finished]
*/