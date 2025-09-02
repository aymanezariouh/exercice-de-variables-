#include <stdio.h>
#include <stdlib.h>
int main() {
    int a, b, c, d, n;
    printf("Entrez un entier à 4 chiffres : ");
    scanf("%d", &n);
    d = n % 10;
    n = n / 10;
    c = n % 10;
    n = n / 10;
    b = n % 10;
    n = n / 10;
    a = n % 10;
    printf("l 'invere de ce nombre cera  : %d%d%d%d\n", d, c, b, a);
    return 0;
}
