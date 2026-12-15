#include <stdio.h>      
#include <stdlib.h>    

// Функц-1: a, b-ийн хамгийн ихийг олно
double max(double a, double b){     
    if(a > b) return a;             
    else return b;                  
}

// Функц-2: 1-ээс n хүртэлх тооны нийлбэр
int sum(int n){                     // бүхэл тоо n авч, бүхэл нийлбэр буцаана
    int s = 0, i;                   // s - нийлбэр (эхлээд 0), i - давталтын тоолуур
    for(i = 1; i <= n; i++){        // i нь 1-ээс n хүртэл 1-ээр нэмэгдэнэ
        s = s + i;                  // i бүрийг s дээр нэмж хуримтлуулна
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

    printf("%.2lf", f1 + f2);       // Ф1 + Ф2-г таслалын дараа 2 оронтойгоор хэвлэнэ

    system("pause");                
    return 0;                       
}