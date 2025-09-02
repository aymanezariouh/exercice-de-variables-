#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float r , V , pi =3.14159;
    printf("entre le rayon : \n");
    scanf("%f", &r);
    V= (4/3) * pi * pow(r , 3);
    printf ("le volume est de V= %f",V);

    return 0;
}
