//Write a program to enter N elements and search a value from the list using binary search. (with recursion).

#include<stdio.h>

int binarySearch(int arr[], int low, int high, int key) {
    if(low > high)
        return -1;

    int mid = (low + high) / 2;

    if(arr[mid] == key)
        return mid;
    else if(arr[mid] < key)
        return binarySearch(arr, mid+1, high, key);
    else
        return binarySearch(arr, low, mid-1, key);
}

int main() {
    int n, i, key, result;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter sorted elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    result = binarySearch(arr, 0, n-1, key);

    if(result != -1)
        printf("Element found at position %d", result+1);
    else
        printf("Element not found");

    return 0;
}

/*
OUTPUT:-
Enter number of elements: 5
Enter sorted elements:
1 2 3 7 9
Enter value to search: 8
Element not found
[Program finished]
*/