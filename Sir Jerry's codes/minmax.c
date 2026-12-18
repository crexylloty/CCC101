#include "stdio.h"

int maximum(int Irong[]){
    int max = Irong[0], i;
    for(i = 0; i < 10; i++){
        if(Irong[i] > max){
            max = Irong[i];
        }
    }
    return max;
}
int minimum(int Irong[]){
    int min = Irong[0], i;
    for(i = 0; i < 10; i++){
        if(Irong[i] < min){
            min = Irong[i];
        }
    }
    return min;
}

void main(){
    int x[10] = { 11, 2, 3, 4, 5, -4, 7, 8, 9, 10, };
    printf("Max is %i\n", maximum(x));
    printf("Min is %i\n", minimum(x));

}