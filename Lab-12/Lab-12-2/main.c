#include <stdio.h>  

int main() {  

    FILE *input, *even, *odd;  
    int num;                  

    input = fopen("input.txt", "r");  

    if (input == NULL) {  
        printf("input.txt file oldsongui!\n");  
        return 1; 
    }

    even = fopen("even.txt", "w");  
    odd = fopen("odd.txt", "w");    
    
    if (even == NULL || odd == NULL) {  
        printf("File neeh aldaa!\n");  
        fclose(input);  // input.txt файлыг хаана
        return 1;  // Програмыг алдаатайгаар зогсооно
    }

    // input.txt файлаас бүх тоог нэг нэгээр нь уншина
    while (fscanf(input, "%d", &num) == 1) {  // Нэг бүхэл тоо амжилттай уншигдах бүрд 

        if (num % 2 == 0) {  // Хэрэв үлдэгдэл 0 бол тухайн тоо тэгш байна
            fprintf(even, "%d ", num);  // Тэгш тоог even.txt файлд бичнэ
        }

        else {  
            fprintf(odd, "%d ", num);  // Сондгой тоог odd.txt файлд бичнэ
        }
    }

    fclose(input);  
    fclose(even);   
    fclose(odd);   

    printf("Amjilttai!\n");  

    return 0;  
}