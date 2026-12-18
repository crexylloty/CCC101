#include "stdio.h"

void main() {
    float Kyle, Irong, sum;

    printf("Enter first real number: ");
    scanf("%f", &Kyle);

    printf("Enter second real number: ");
    scanf("%f", &Irong);

    sum = Kyle + Irong;

    printf("Sum = %.2f\n", sum);

}