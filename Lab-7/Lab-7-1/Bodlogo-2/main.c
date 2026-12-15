#include <stdio.h>  

int main()         
{
    float B[5];      
    int i;           

    for (i = 0; i < 5; i++)    
    {
        B[i] = 1;              // массивын элемент бурт 1 гэсэн утга олгоно
    }                         

    for (i = 0; i < 5; i++)    
    {
        printf("B[%d] = %.1f\n", i, B[i]);  
    }                          

    return 0;        
}                    