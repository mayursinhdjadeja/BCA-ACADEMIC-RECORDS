//Write a program to enter N elements and arrange the list in ascending order using quick sort.

#include<stdio.h>

void quickSort(int arr[], int low, int high) {
    int i = low, j = high, pivot = arr[(low+high)/2], temp;

    while(i <= j) {
        while(arr[i] < pivot) i++;
        while(arr[j] > pivot) j--;

        if(i <= j) {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++; j--;
        }
    }

    if(low < j) quickSort(arr, low, j);
    if(i < high) quickSort(arr, i, high);
}

int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    quickSort(arr, 0, n-1);

    printf("Sorted array:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}

/*
OUTPUT:-
Enter number of elements: 5
Enter elements:
6 2 1 0 3
Sorted array:
0 1 2 3 6
[Program finished]
*/