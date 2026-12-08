#include <stdio.h>

int main(void){
    float a = 0, b = 0, c = 0, max = 0;

    //demander à l'utilisateur de rentrer les trois valeurs à comparer

    printf("\n<===VEUILLEZ RENTRER LES VALEURS A COMPARER===>\n");

    printf("Entrer le premier nombres : ");
    if (scanf("%f", &a) != 1){                      //Permet de vérifier si l'utilisateur rentre bien un nombre
        printf("Erreur : valeur invalide\n");
        return 1;
    }

    printf("Entrer le premier nombres : ");
    if (scanf("%f", &b) != 1){
        printf("Erreur : valeur invalide\n");
        return 1;
    }

    printf("Entrer le premier nombres : ");
    if (scanf("%f", &c) != 1){
        printf("Erreur : valeur invalide\n");
        return 1;
    }

    //initialisation d'un maximum
    max = a;

    //comparaison des différentes valeurs
    if (max <= b){
        max = b;
    }

    if (max <= c){
        max = c;
    }

    printf("Le maximum parmis ces trois nombres est : %.2f", max);

    return 0;
}

