#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a , b , Addition ,Soustraction, Multiplication, Division;
    printf("entrer deux nombre reel :");
    scanf("%f%f", &a ,&b);
    Addition = a + b;
    Soustraction = a - b ;
    Multiplication = a * b ;
    Division = a / b;
    printf("Addition= %f\n",Addition);
    printf("Soustraction=%f\n", Soustraction);
    printf(" Multiplication =%f\n", Multiplication);
    printf("Division = %f\n", Division);
    return 0;
}
