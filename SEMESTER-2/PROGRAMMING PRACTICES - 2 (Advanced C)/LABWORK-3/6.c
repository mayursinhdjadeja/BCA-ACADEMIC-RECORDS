//Enter N elements and find out sum of odd and even numbers using dynamic array.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    int *arr;
    int evenSum = 0, oddSum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));

    for(i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);

        if(arr[i] % 2 == 0)
            evenSum += arr[i];
        else
            oddSum += arr[i];
    }

    printf("\nSum of even numbers = %d\n", evenSum);
    printf("Sum of odd numbers = %d\n", oddSum);

    free(arr);
    return 0;
}

/*
OUTPUT:-

Enter number of elements: 5
Enter element 1: 10
Enter element 2: 11
Enter element 3: 12
Enter element 4: 13
Enter element 5: 14

Sum of even numbers = 36
Sum of odd numbers = 24

[Program finished]
*/