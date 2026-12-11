#include <stdio.h>                
int hiex(int n, int m);             

int main()
{
    int n, m;                       
    int result;                     
    printf("Enter n: ");            
    scanf("%d", &n);
    printf("Enter m: ");           
    scanf("%d", &m);

    result = hiex(n, m);            

    printf("HIEH(%d, %d) = %d\n", n, m, result);   
    return 0;
}

int hiex(int n, int m)
{
    int r = n % m;                  
    if (r == 0)                     
        return m;                   
    else
        return hiex(m, r);  
      }    