//Write a program to enter N elements and search a value from the list using linear search.

#include<stdio.h>

int main() {
    int n, i, key, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++) {
        if(arr[i] == key) {
            printf("Element found at position %d", i+1);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Element not found");

    return 0;
}

/*
OUTPUT:-
Enter number of elements: 7
Enter elements:
13 56 78 9 54 69 29
Enter value to search: 9
Element found at position 4
[Program finished]
*/