#include <stdio.h>   

int main()           
{
    int A[10];       
    int i;           
    double product = 1;  

    for (i = 0; i < 10; i++)  
    {
        A[i] = 3 * i + 1;      
        printf("A[%d] = %d\n", i, A[i]);  
    }                          

    for (i = 0; i < 10; i++)   
    {
        product = product * A[i];  
    }                          

    printf("Үржвэр = %.0f\n", product);  

    return 0;        
}                   