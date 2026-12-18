
#include "stdio.h"

// Function to swap two numbers using pointers
void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void main() {
    int x, y;

    // Read two integers
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Print values before swapping
    printf("Before: x=%d y=%d\n", x, y);

    // Call swap function
    swap(&x, &y);

    // Print values after swapping
    printf("After:  x=%d y=%d\n", x, y);

    // Print the address of x
    printf("Address of x: %p\n", (void *)&x);

}
