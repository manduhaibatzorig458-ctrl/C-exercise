#include <stdio.h>      
#include <stdlib.h>    

// Функц-1: a, b-ийн хамгийн ихийг олно
double max(double a, double b){     
    if(a > b) return a;             
    else return b;                  
}

// Функц-2: 1-ээс n хүртэлх тооны нийлбэр
int sum(int n){                     
    int s = 0, i;                   
    for(i = 1; i <= n; i++){        
        s = s + i;                  
    }
    return s;                       
}

int main(){                         
    double a, b;                    
    int(n);

    scanf("%lf%lf", &a, &b);        
    scanf("%d", &n);                

    double f1 = max(a, b);         
    int f2 = sum(n);                

    printf("%.2lf", f1 + f2);       

    system("pause");                
    return 0;                       
}