//Copy the elements of one array into another.

#include <stdio.h>

int main()
{
    int n,i;

    printf("Enter the element N;-");
    scanf("%d",&n);

    int arr1[n],arr2[n];

    printf("Enter the %d element:-",n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }

    //logic to copy one array to secound array.

     for(i=0;i<n;i++)
    {
        arr2[i]=arr1[i];
    }


    printf("original array:-");
    for(i=0;i<n;i++)
    {
       printf("%d",arr1[i]);
    }

    printf("\nCopied array:-");
    for(i=0;i<n;i++)
    {
       printf("%d",arr2[i]);
    }

    return 0;
}

/*OUTPUT:-
Enter the element N;-5
Enter the 5 element:-1 2 3 4 5
original array:-12345
Copied array:-12345
[Program finished]
*/