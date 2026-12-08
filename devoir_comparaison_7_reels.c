#include <stdio.h>

int main(void){
    //initialisation des différentes variables
    float a=0, b=0, c=0, d=0, e=0, f=0, g=0, max=0, min=0, moyenne=0;


    //demander à l'utilisateur de rentrer les différentes valeurs à comparer
    printf("<===Veuillez rentrer les differentes valeurs a comparer===>\n");

    printf("a = ");
    if (scanf("%f", &a) != 1)           /* permet de vérifier si la valeur rentree par l'utilisateur est un nombre */
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }
    printf("b = ");
    if (scanf("%f", &b) != 1)
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }
    printf("c = ");
    if (scanf("%f", &c) != 1)
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }
    printf("d = ");
    if (scanf("%f", &d) != 1)
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }
    printf("e = ");
    if (scanf("%f", &e) != 1)
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }
    printf("f = ");
    if (scanf("%f", &f) != 1)
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }
    printf("g = ");
    if (scanf("%f", &g) != 1)
        {printf("erreur veuillez rentre un nombre");
        return 1;
        }

    //comparaison pour connaître le maximum
    max = a;
    if (b>max)
        max = b;
    if (c>max)
        max = c;
    if (d>max)
        max = d;
    if (e>max)
        max = e;
    if (f>max)
        max = f;
    if (g>max)
        max = g;
    printf("le maximum est %.2f\n", max);

    //comparaison pour connaître le minimum
    min = a;
    if (b<min)
        min = b;
    if (c<min)
        min = c;
    if (d<min)
        min = d;
    if (e<min)
        min = e;
    if (f<min)
        min = f;
    if (g<min)
        min = g;
    printf("le minimum est %.2f\n", min);

    //chercher le premier nbre supérieur à la moyenne
    moyenne = (a + b + c + d + e + f + g)/7;

    //initialisation du tableau contenant toutes les valeurs
    float liste[7] = {a, b, c, d, e, f, g};

    //une boucle qui rentre dans la liste pour conaître la première valeur plus garnde que la moyenne
    for (int i = 0; i<7; i+=1){
        if (liste[i] > moyenne){
            printf("%.2f est la premiere valeur superieur a la moyenne\n", liste[i]);
            break;
        }
    }
    return 0;
}
