#include <stdio.h>
#include <stdlib.h>

int main()
{
    float Km ,Yards;
    printf("entrer la distance en km:");
    scanf("%f", &Km);
    Yards = Km * 1093.61;
    printf(" la distance est de %f yards ", Yards);
    return 0;
}
