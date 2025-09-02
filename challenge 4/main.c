#include <stdio.h>
#include <stdlib.h>

int main()
{
    float T;
    printf("entrer la temperature de l eau:");
    scanf("%f", &T);
    if (T < 0){
        printf("L'eau est solid");

    }else if (T > 100){
    printf("L'eau est dans l etat gazeu ");
    }else {
    printf("L'eau est dans l'etas liquide ");
    }





        return 0;
}
