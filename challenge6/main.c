#include <stdio.h>
#include <stdlib.h>

int main()
{
    float kmh , ms ;
    printf("entrer la vitessen km/h :\n");
    scanf("%f", &kmh);
    ms = kmh * 0.27778;
    printf("la vitess en m/s est : %f",ms);
    return 0;
}
