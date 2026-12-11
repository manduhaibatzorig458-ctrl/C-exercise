#include <stdio.h>

double average(int M, int E)
{
    int i = M;
    int sum = 0;
    int count = 0;

    while (i <= E)
    {
        sum = sum + i;
        count++;
        i++;
    }

    return (double)sum / count;
}

int main()
{
    int M, E;
    double result;

    printf("M = ");
    scanf("%d", &M);

    printf("E = ");
    scanf("%d", &E);

    result = average(M, E);

    printf("Arithmetic average = %.2lf\n", result);

    return 0;
}
