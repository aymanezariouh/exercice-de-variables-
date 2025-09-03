#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nom[ 30 ],prenom[30],age[30],sexe[30],email[30];

    printf("entrer votre nom\n");
    scanf("%s", nom);
    printf("entrer votre prenom\n");
    scanf("%s", prenom);
    printf("entrer votre age\n");
    scanf("%s", age);
    printf("entrer votre sexe\n");
    scanf("%s", sexe);
    printf("entrer votre adress email\n");
    scanf("%s", email);
    printf("%s %s %s %s %s", nom ,prenom, age, sexe, email);
    return 0;
}
