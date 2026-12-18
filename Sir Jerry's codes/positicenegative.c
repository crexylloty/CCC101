
#include "stdio.h"

void main() {
    int Kyle;
    float Irong;

    printf("Enter an integer: ");
    scanf("%d", &Kyle);

    printf("Enter a real number: ");
    scanf("%f", &Irong);

    if (Kyle > 0) {
        printf("Integer is POSITIVE\n");
    }
    else if (Kyle < 0) {
        printf("Integer is NEGATIVE\n");
    }
    else {
        printf("Integer is NEUTRAL\n");
    }

    
    if (Irong > 0) {
        printf("Float is POSITIVE\n");
    }
    else if (Irong < 0) {
        printf("Float is NEGATIVE\n");
    }
    else {
        printf("Float is NEUTRAL\n");
    }


}