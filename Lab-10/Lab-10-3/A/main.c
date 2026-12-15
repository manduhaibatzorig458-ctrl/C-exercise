#include <stdio.h>                  
#include <ctype.h>                  

#define MAX_SIZE 100                

int main()
{
    char s[MAX_SIZE];               
    int i;                          
    int count = 0;                 

    printf("Enter a number: ");     
    fgets(s, MAX_SIZE, stdin);      

    for (i = 0; s[i] != '\0'; i++)  
    {
        if (isdigit(s[i]))         
        {
            count++;                
        }
    }
    printf("Number of digits = %d\n", count);   
    return 0;                      
}