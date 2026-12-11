#include <stdio.h>  

int main() {  

    FILE *input, *even, *odd;  
    int num;                  

    input = fopen("input.txt", "r");  
    if (input == NULL) {  
        printf("input.txt file oldsongui!\n");  
        return 1; 
    }

    even = fopen("even.txt", "w");  
    odd = fopen("odd.txt", "w");    
    if (even == NULL || odd == NULL) {  
        printf("File neeh aldaa!\n");  
        fclose(input);  
        return 1;  
    }

    while (fscanf(input, "%d", &num) == 1) {  
        if (num % 2 == 0) {  
            fprintf(even, "%d ", num); 
        }
        else {  
            fprintf(odd, "%d ", num); 
        }
    }
    fclose(input);  
    fclose(even);   
    fclose(odd);   
    printf("Amjilttai!\n");  
    return 0;  
}