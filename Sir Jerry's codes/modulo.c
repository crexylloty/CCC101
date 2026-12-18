#include "stdio.h"

void main (){
    int kyle, Irong;

    printf("Enter an Integer: ");
    scanf("%i", &kyle);

    if (kyle %2 == 0) printf (" %i is EVEN \n", kyle);

    else printf("%i is ODD\n", kyle);
}