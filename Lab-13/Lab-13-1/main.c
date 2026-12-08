
#include <stdio.h>
#include <stdlib.h>

int main() {

    FILE *fin = fopen("integers.dat", "rb");
    FILE *fout = fopen("max.txt", "w");

    int num, max, count = 0;

    if (fin == NULL || fout == NULL) {
        printf("File neeh aldaa!\n");

        // Нээгдсэн файлыг хаана
        if (fin != NULL) fclose(fin);
        if (fout != NULL) fclose(fout);

        return 1;
    }

    // Файлаас нэг нэгээр нь тоо уншина
    while (fread(&num, sizeof(int), 1, fin) == 1) {

        if (count == 0) {
            max = num;
        }

        if (num > max) {
            max = num;
        }

        count++;

        if (count == 4) {
            fprintf(fout, "%d\n", max);

            count = 0;
        }
    }

    if (count > 0) {
        fprintf(fout, "%d\n", max);
    }
    
    fclose(fin);
    fclose(fout);

    printf("Amjilttai!\n");

    return 0;
}




