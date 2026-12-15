#include <stdio.h>                                

#define ROW 3                                      // Матрицын мөрийн тоо
#define COL 3                                      // Матрицын баганын тоо

void matrixInput(int mat[][COL]);                  // Матрицыг гараас унших функцийн прототип
void matrixPrint(int mat[][COL]);                  // Матрицыг хэвлэх функцийн прототип
void matrixMultiply(int mat1[][COL], int mat2[][COL], int res[][COL]);  // Матриц үржүүлэх функцийн прототип

int main()
{
    int mat1[ROW][COL];                            // Эхний матриц
    int mat2[ROW][COL];                            // Хоёр дахь матриц
    int product[ROW][COL];                         // Үржвэр матриц

    printf("Enter elements in first matrix of size %dx%d\n", ROW, COL);   // Эхний матрицын элемент оруулахыг хүснэ
    matrixInput(mat1);                             // mat1-ийн элементүүдийг уншина

    printf("Enter elements in second matrix of size %dx%d\n", ROW, COL);  // Хоёр дахь матрицын элемент оруулахыг хүснэ
    matrixInput(mat2);                             // mat2-ийн элементүүдийг уншина

    matrixMultiply(mat1, mat2, product);           // mat1 * mat2 үржвэрийг product-д хадгална
    printf("Product of both matrices is : \n");    // Гарчиг хэвлэнэ
    matrixPrint(product);                          // Үржвэр матрицыг хэвлэнэ
    return 0;                                      // Программ амжилттай дууслаа
}

void matrixInput(int mat[][COL])                   // Матрицын элементүүдийг гараас унших функц
{
    int row, col;                                  // Мөр, баганын тоолуур

    for (row = 0; row < ROW; row++)                // Мөр бүрээр гүйнэ
    {
        for (col = 0; col < COL; col++)            // Мөр доторх багана бүрээр гүйнэ
        {
            scanf("%d", (*(mat + row) + col));     // &mat[row][col] хаяг руу утга уншина
        }
    }
}

void matrixPrint(int mat[][COL])                   // Матрицыг хэвлэх функц
{
    int row, col;                                  // Мөр, баганын тоолуур
    for (row = 0; row < ROW; row++)                // Мөр бүрээр гүйнэ
    {
        for (col = 0; col < COL; col++)            // Багана бүрээр гүйнэ
        {
            printf("%d ", *(*(mat + row) + col));  // mat[row][col] утгыг хэвлэнэ
        }
        printf("\n");                              // Мөр дуусах бүрт шинэ мөрөнд шилжинэ
    }
}

void matrixMultiply(int mat1[][COL], int mat2[][COL], int res[][COL])   // Хоёр матрицыг үржүүлэх функц
{
    int row, col, i;                               // row - мөр, col - багана, i - нийлбэрийн индекс
    int sum;                                       // Нэг элементийн нийлбэр

    for (row = 0; row < ROW; row++)                // Үржвэрийн мөр бүрээр гүйнэ
    {
        for (col = 0; col < COL; col++)            // Үржвэрийн багана бүрээр гүйнэ
        {
            sum = 0;                               // Шинэ элемент бүрийн өмнө нийлбэрийг 0 болгоно

            for (i = 0; i < COL; i++)              // mat1-ийн мөр, mat2-ийн баганын элементүүдээр гүйнэ
            {
                sum += (*(*(mat1 + row) + i)) * (*(*(mat2 + i) + col));  // mat1[row][i] * mat2[i][col]-ийг нийлбэрт нэмнэ
            }

            *(*(res + row) + col) = sum;           // res[row][col] нүдэнд нийлбэрийг хадгална
        }
    }
}