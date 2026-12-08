#include <stdio.h>  
#include <stdlib.h> 

int main() {

    FILE *fout = fopen("integers.dat", "wb");

    int i;

    scanf("%d", &i); 

    while (i != -1) {

        fwrite(&i, 4, 1, fout);

        scanf("%d", &i);
    }

    fclose(fout); 

    system("pause"); 

    return 0;
}