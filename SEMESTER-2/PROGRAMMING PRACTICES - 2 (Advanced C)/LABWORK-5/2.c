//Write a program to enter N elements and search a value from the list using binary search (without recursion).

#include<stdio.h>

int main() {
    int n, i, key, low=0, high, mid;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter sorted elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    high = n - 1;

    while(low <= high) {
        mid = (low + high) / 2;

        if(arr[mid] == key) {
            printf("Element found at position %d", mid+1);
            return 0;
        }
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Element not found");
    return 0;
}

/*
OUTPUT:-
Enter number of elements: 5
Enter sorted elements:
2 4 6 8 10
Enter value to search: 10
Element found at position 5
[Program finished]
*/