#include <stdio.h>

int main() {
    float B[5];   // 5 бодит тоотой массив
    int i;

    for (i = 0; i < 5; i++) {
        B[i] = 1;                   // бүх элементэд 1 өгнө
    }

    for (i = 0; i < 5; i++) {
        printf("B[%d] = %.1f\n", i, B[i]);
    }

    return 0;
}