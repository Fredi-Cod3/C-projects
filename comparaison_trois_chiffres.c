#include <stdio.h>

int main(void){
    float a = 0, b = 0, c = 0;

    //demander à l'utilisateur de rentrer les trois valeurs à comparer

    printf("\n<===VEUILLEZ RENTRER LES VALEURS A COMPARER===>\n");

    printf("Entrer le premier nombre : ");
    if (scanf("%f", &a) != 1){                      //Permet de vérifier si l'utilisateur rentre bien un nombre
        printf("Erreur : valeur invalide\n");
        return 1;
    }

    printf("Entrer le premier nombre : ");
    if (scanf("%f", &b) != 1){
        printf("Erreur : valeur invalide\n");
        return 1;
    }

    printf("Entrer le premier nombre : ");
    if (scanf("%f", &c) != 1){
        printf("Erreur : valeur invalide\n");
        return 1;
    }

    //comparaison des différentes valeurs

    if ( a>=b && a>=c ){
        printf("%.2f est le maximum parmis ces trois nombres\n", a);
    }

    else if( b>=a && b>=c ){
        printf("%.2f est le maximum parmis ces trois nombres\n", b);
    }

    else {
        printf("%.2f est le maximum parmis ces trois nombres\n", c);
    }

    return 0;
}
