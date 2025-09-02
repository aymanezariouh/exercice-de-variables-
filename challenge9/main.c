#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float  x1 ,x2 ,x3 ,y1 ,y2 ,y3 ,z1 ,z2 ,D;
    printf("entrer les coordoner du premier points x1 ,y1 ,z1\n");
    scanf("%f%f%f", &x1 , &y1 , &z1);
    printf("entrer les coordoner du deuxiem points x2 ,y2 ,z2\n");
    scanf("%f%f%f", &x2 , &y2 , &z2);
    D = sqrt ( pow((x2 - x1), 2)+( pow((y2 -y1), 2))+( pow((z2 - z1), 2)));
    printf("la distance entre les deux poitns est de : %f", D);
    return 0;
}
