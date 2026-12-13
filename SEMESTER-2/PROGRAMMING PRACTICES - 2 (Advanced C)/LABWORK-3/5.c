//Enter N elements and find out sum of prime numbers using dynamic array.

#include <stdio.h>
#include <stdlib.h>

int isPrime(int num)
{
    int i;
    if(num <= 1)
        return 0;

    for(i = 2; i <= num/2; i++)
    {
        if(num % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int n, i, sum = 0;
    int *arr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));

    for(i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);

        if(isPrime(arr[i]))
            sum += arr[i];
    }

    printf("\nSum of prime numbers = %d\n", sum);

    free(arr);
    return 0;
}

/*
OUTPUT:-

Enter number of elements: 5
Enter element 1: 2
Enter element 2: 4
Enter element 3: 5
Enter element 4: 6
Enter element 5: 7

Sum of prime numbers = 14

[Program finished]
*/