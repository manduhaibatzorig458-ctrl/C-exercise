
#include <stdio.h>
#include <stdlib.h>

int main() {

    // integers.dat файлаас тоонуудыг уншина
    FILE *fin = fopen("integers.dat", "rb");

    // Олсон хамгийн их тоонуудыг max.txt файлд хадгална
    FILE *fout = fopen("max.txt", "w");

    // num - уншиж авсан тоо
    // max - хамгийн их тоо
    // count - хэдэн тоо уншсаныг тоолно
    int num, max, count = 0;

    // Файл нээгдсэн эсэхийг шалгана
    if (fin == NULL || fout == NULL) {
        printf("File neeh aldaa!\n");

        // Нээгдсэн файлыг хаана
        if (fin != NULL) fclose(fin);
        if (fout != NULL) fclose(fout);

        return 1;
    }

    // Файлаас нэг нэгээр нь тоо уншина
    while (fread(&num, sizeof(int), 1, fin) == 1) {

        // Шинэ бүлгийн эхний тоог хамгийн их гэж авна
        if (count == 0) {
            max = num;
        }

        // Уншсан тоо хамгийн их тооноос их бол max-ыг солино
        if (num > max) {
            max = num;
        }

        // Уншсан тоогоо тоолно
        count++;

        // 4 тоо уншсан бол хамгийн ихийг файлд бичнэ
        if (count == 4) {
            fprintf(fout, "%d\n", max);

            // Дараагийн 4 тоог тоолохын тулд 0 болгоно
            count = 0;
        }
    }

    // Сүүлийн бүлэгт 4-өөс цөөн тоо үлдсэн бол хамгийн ихийг бичнэ
    if (count > 0) {
        fprintf(fout, "%d\n", max);
    }

    // Файлуудыг хаана
    fclose(fin);
    fclose(fout);

    // Амжилттай ажилласныг хэвлэнэ
    printf("Amjilttai!\n");

    return 0;
}




