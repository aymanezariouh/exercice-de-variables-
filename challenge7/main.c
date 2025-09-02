#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a , b , c ,M ;
    printf("entre A , B et C\n");
    scanf("%f%f%f",&a ,&b ,&c);
    M = (a*2 + b*3 + c*5) / (2+3+5);
    printf("la moyen est de %f",M);

    return 0;
}
