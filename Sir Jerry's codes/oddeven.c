#include "stdio.h"

void main() {
    int Kyle, Irong, limit;

    printf("Enter an Integer: ");
    scanf("%i", &Kyle);

   Irong = Kyle;

    if (Kyle < 0)
        Kyle = -Kyle;

    limit = Kyle / 2;

    for (int x = 1; x <= limit; x++)
        Kyle = Kyle - 2;

    if (Kyle == 0)
        printf("%i is EVEN\n", Irong);
    else
        printf("%i is ODD\n", Irong);

}