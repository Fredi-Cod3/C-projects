#include <stdio.h>

//include <math.h> permet d'avoir la fonction racine carré
#include <math.h>


int main(void){
    //initialisation des différentes variables
    float a = 0, b = 0, c = 0, delta = 0, x = 0, x1 = 0, x2 = 0, racine = 0;

    //demander à l'utilisateur de rentrer les valeurs de sa fonction
    printf("\n<===== Rentrer les differentes valeurs pour pouvoir résoudre votre equation =====>\n");

    printf("Entrer la valeur de a : ");
    scanf("%f", &a);

    printf("Entrer la valeur de b : ");
    scanf("%f", &b);

    printf("Entrer la valeur de c : ");
    scanf("%f", &c);

    //affichage de la fonction

    printf("Votre fonction est sous la : \n E(x) = (%.1f)x^2 + (%.1f)x + (%.1f) = 0\n", a, b, c);

    //verifions les différents réels
    if (a == 0 && b == 0 && c != 0){
        printf("Impossible car %.2f = 0\n", c);
    }

    else if (a == 0 && b == 0 && c == 0){
        printf("Tous les réels sont solutions");
    }

    else if (a == 0 && b != 0){
        x = -c / b;

        printf("La solution de ton equation est x = %.2f\n", x);
    }

    else {
        //calcul de discriminant
        delta = ( b * b ) - ( 4 * a * c );

        //cas où discriminant inférieur à 0
        if (delta < 0){
            printf("Solution impossible dans IR car discriminant < 0\n");
        }

        //cas où discriminant égale à 0
        else if (delta == 0){
            x = - b / ( 2 * a );

            printf("La solution est :\n x = %.2f\n", x);
        }

        //cas où discriminant supérieur à 0
        else{
            racine = sqrt(delta);

            x1 = (-b - racine) / ( 2 * a);
            x2 = (-b + racine) / ( 2 * a );

            printf("Les solutions de l'equation sont :\n x1 = %.2f \n x2 = %.2f\n", x1, x2);
        }
    }

    return 0;
}
