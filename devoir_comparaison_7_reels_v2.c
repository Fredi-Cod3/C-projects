#include <stdio.h>
//on définit une constante N qui prend la valeur 7
#define N 7
int main(void){
    //initialisation des différentes variables
    float somme=0, max=0, min=0, moyenne=0;
    float liste[N];


    //demander à l'utilisateur de rentrer les différentes valeurs à comparer
    printf("<===Veuillez rentrer les differentes valeurs a comparer===>\n");

    //cette boucle permet de rentrer les valeurs pour le tableau liste
    for (int i = 0; i < N; i++){
        printf("Valeur %d : ", i+1);        //i+1 car en C on commence par compter par 0
        if (scanf("%f", &liste[i]) != 1){       //permet de vérifier que l'utilisatuer rentre éffectivement un nombre
            printf("Erreur : valeur est invalide\n");
            return 1;
        }
        somme += liste[i];          //permet de faire la somme après l'entrée de chaque valeur
    }

    //comparaison pour connaître le maximum et le minimum
    max = liste[0];
    min = liste[0];

    //dans cette boucle on initialise max et min à liste[0]
    for (int i = 1; i < N; i++){
        //si max est inférieur à la valeur de liste à i alors max prend cette valeur
        if (max < liste[i]){
            max = liste[i];
        }

        //si min est supérieur à la valeur de liste à i alors min prend cette valeur
        if (min > liste[i]){
            min = liste[i];
        }
    }
    printf("le maximum est : %.2f\n le minimum est : %.2f\n", max, min);

    //chercher le premier nbre supérieur à la moyenne
    moyenne = somme/N;

    //une boucle qui rentre dans le tableau qui pour chaque valeur vérifie si le nombre est plus garnd que la moyenne
    for (int i = 0; i<N; i+=1){
        if (liste[i] >= moyenne){
            printf("%.2f est la premiere valeur superieur a la moyenne\n", liste[i]);
            break;
        }
    }
    return 0;
}
