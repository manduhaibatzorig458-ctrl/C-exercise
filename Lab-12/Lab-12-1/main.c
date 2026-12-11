#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE * fPtr;   
    char ch;

    fPtr = fopen("D:\\2019-2020\\cs101\\file1.txt", "r");
    
    if(fPtr == NULL)
    {
        printf("File-g neeh bolomjgui.\n");
        printf("File aa shalgana uu.\n");
        exit(EXIT_FAILURE);
    }
    printf("File amjilttai neeglee. Ugugdliig temdegteer ni unshij bna. \n\n");
    do
    {
        ch = fgetc(fPtr); 
        putchar(ch); 
    } while(ch != EOF); 
    fclose(fPtr);
    return 0;
}