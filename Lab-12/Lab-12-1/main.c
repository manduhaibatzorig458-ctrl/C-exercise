#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE * fPtr;   
    char ch;

    fPtr = fopen("D:\\2019-2020\\cs101\\file1.txt", "r");
    
    if(fPtr == NULL)
    {
        printf("File-g neeh bolomjgui.\n"); /* Хэрэв файлыг нээх боломжгүй бол exit */
        printf("File aa shalgana uu.\n");
        exit(EXIT_FAILURE);
    }
    
    printf("File amjilttai neeglee. Ugugdliig temdegteer ni unshij bna. \n\n");
    do
    {
        ch = fgetc(fPtr); /* Файлаас нэг тэмдэг уншина */
        putchar(ch); /* Уншсан тэмдэгтийг хэвлэнэ*/
    } while(ch != EOF); /* энэ үйлдлийг сүүлчийн тэмдэгт EOF биш бол давтана */
    fclose(fPtr); /* Файлыг уншиж дуусаад хаана. */
    return 0;
}