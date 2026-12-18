
#include "stdio.h"

// Function for Linear Search
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }

    return -1;
}

// Function for Bubble Sort
void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int target;
    int result;
    int n = 6;

    // Print original array
    printf("Original: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }

    // Ask for a number to search
    printf("\nEnter a number to search: ");
    scanf("%d", &target);

    // Call Linear Search
    result = linearSearch(data, n, target);

    if (result != -1) {
        printf("Found %d at index %d\n", target, result);
    } else {
        printf("%d not found\n", target);
    }

    // Call Bubble Sort
    bubbleSort(data, n);

    // Print sorted array
    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }

    printf("\n");

}
