#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float a,b,c,M;
    printf("incerer a ,b et c:\n");
    scanf("%f%f%f", &a,&b,&c);
    M = cbrt(a * b * c);
    printf("la moyenn aritmetique =%f",M);
    return 0;
}
