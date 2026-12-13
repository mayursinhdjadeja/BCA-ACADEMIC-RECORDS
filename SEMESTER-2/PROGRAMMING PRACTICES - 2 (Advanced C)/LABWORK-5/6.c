//Write a program to enter N elements and arrange the list in ascending order using shell sort.

#include<stdio.h>

int main() {
    int n, i, j, gap, temp;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(gap = n/2; gap > 0; gap /= 2) {
        for(i = gap; i < n; i++) {
            temp = arr[i];
            for(j = i; j >= gap && arr[j-gap] > temp; j -= gap) {
                arr[j] = arr[j-gap];
            }
            arr[j] = temp;
        }
    }

    printf("Sorted array:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}

/*
OUTPUT:-
Enter number of elements: 3
Enter elements:
6 10 3
Sorted array:
3 6 10
[Program finished]
*/