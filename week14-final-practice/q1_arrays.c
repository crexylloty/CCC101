
#include "stdio.h"

#define SIZE 6

void main() {
    int scores[SIZE];
    int sum = 0;
    int highest, lowest;
    int highestIndex = 0;
    int lowestIndex = 0;
    int aboveAverage = 0;
    float average;

    // Input 6 quiz scores
    printf("Enter 6 scores: ");

    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
    }

    // Calculate sum
    for (int i = 0; i < SIZE; i++) {
        sum += scores[i];
    }

    // Calculate average
    average = (float)sum / SIZE;

    // Initialize highest and lowest
    highest = scores[0];
    lowest = scores[0];

    // Find highest and lowest scores
    for (int i = 1; i < SIZE; i++) {

        if (scores[i] > highest) {
            highest = scores[i];
            highestIndex = i;
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
            lowestIndex = i;
        }
    }

    // Count scores above average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) {
            aboveAverage++;
        }
    }

    // Display results
    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highestIndex);
    printf("Lowest: %d at index %d\n", lowest, lowestIndex);
    printf("Scores above average: %d\n", aboveAverage);
    
}
