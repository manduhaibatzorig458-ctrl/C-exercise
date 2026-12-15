#include <stdio.h>   

int main() {         
    char s[1001];    
    int i;           

    fgets(s, 1001, stdin);   

    
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++) {

        
        if (s[i] == '*' && s[i + 1] == '*') {
            printf("12");    
            i++;             
                             
        } else {
            printf("%c", s[i]);   
        }
    }
    printf("\n");    

    return 0;        
}