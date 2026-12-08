#include <stdio.h>
#include <math.h>
/*math.h permet d'avoir les notions mathématiques à l'instar de sqrt() pour avoir la racine carré*/

int main(void){
    //initialisation des variables
    float a = 0, b = 0, c = 0, delta = 0, racine = 0, x = 0, x1 = 0, x2 = 0;

    //définition des différentes valeurs
    printf("\n--- Resolution equation du second degre ---\n");

    printf("Entrer la valeur de a : ");
    if (scanf("%f", &a) != 1) {                 //if (scanf("%f", &a) =! 1) permet de vérifier si la valeur rentrée est un float
        printf("Erreur valeur invalid");
        return 1;
    }

    printf("Entrer la valeur de b : ");
    if (scanf("%f", &b) != 1) {
        printf("Erreur : valeur invalide.\n");
        return 1;
    }

    printf("Entrer la valeur de c : ");
    if (scanf("%f", &c) != 1){
        printf("Erreur valeur invalid");
        return 1;
    }

    /*
    //affichage de l'équation
    printf("L'equation est sous la forme : \nE(x) = %.2fx^2 %c %.2fx %c %.2f\n",
           a,
           b < 0 ? '-' : '+', fabsf(b),         //b < 0 ? '-' : '+' est une formule qui lorsque b < 0 le %c prend -, alors que si c'est faux %c prend +
           c < 0 ? '-' : '+', fabsf(c));        //fabsf(b) donne la valeur absolue du nombre          */

    //résolution proprement dite
    if (a == 0){    //Cas où a = 0
        if (b == 0){    //Cas où a = 0 et b = 0
            if (c == 0){    //Cas où a = 0 et b = 0 et c = 0
                printf("\nTous les reels sont solutions\n");
            }

            else{   //Cas où a = 0 et b = 0 et c != 0
                printf("\nPas de reels solutions\n");
            }
        }

        else{   //Cas où a = 0 et b != 0
            x = -c/b;

            printf("\nL'equation a pour solution :\n x = %.2f\n", x);
        }
    }

    //Cas où a différent de 0
    else{
        delta = b*b - 4*a*c;
        racine = sqrt(delta);

        //cas où discriminant inférieur à 0
        if (delta < 0){
            printf("\nSolution impossible dans IR car discriminant < 0\n");
        }

        //cas où discriminant égale à 0
        else if (delta == 0){
            x = - b / ( 2 * a );

            printf("\nLa solution est :\n x = %.2f\n", x);
        }

        //cas où discriminant supérieur à 0
        else{
            x1 = (-b - racine) / ( 2 * a);
            x2 = (-b + racine) / ( 2 * a );

            printf("\nLes solutions de l'equation sont :\n x1 = %.2f \n x2 = %.2f\n", x1, x2);
        }
    }
}
