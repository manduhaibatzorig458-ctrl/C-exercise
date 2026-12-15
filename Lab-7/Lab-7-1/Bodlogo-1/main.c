#include <stdio.h>

int main() {
    int A[10];          // 10 элементтэй массив
    int i;              // индекс
    double product = 1; // үржвэр (том тоо гарах тул double)

    for (i = 0; i < 10; i++) {
        A[i] = 3 * i + 1;      // индексийг 3-аар үржүүлж 1 нэмнэ
        printf("A[%d] = %d\n", i, A[i]);
    }

    for (i = 0; i < 10; i++) {
        product = product * A[i];   // элемент бүрийг үржүүлнэ
    }

    printf("Үржвэр = %.0f\n", product);
    return 0;
}