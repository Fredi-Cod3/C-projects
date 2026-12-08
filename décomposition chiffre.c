#include <stdio.h>


int main(void){
    int nombre = 0, chiffre = 0;
    int liste[20];
    int i = 0;
    int paire = 0, impaire = 0;
    int somme = 0;

    //demander à l'utilisateur de rentrer le nombre qu'il veut ddécomposer
    printf("Veuillez entrer un nombre : ");
    if (scanf("%d", &nombre) != 1 && scanf("%d", &nombre) > 0){
        printf("Erreur : veuillez rentrer un nombre correct");
        return 1;
    }

    if (nombre < 0)
        nombre = -nombre;

    //boucle qui trouve le reste de la division par dix et la met dans une liste
    //on incrémente i pour que l'index de la liste change
    //pour avoir un nouveau nbre on divise par dix
    //on ajoute le chiffre à chaque fois dans somme
    while (nombre > 0){
        chiffre = nombre % 10;
        liste[i] = chiffre;
        i++;

        nombre /= 10;
        somme += chiffre;
    }

    //afficher le nombre de chiffrs qui composent le nombre
    printf("Le nombre contient %d chiffres\n", i);

    //boucle qui permet de vérifier si un chiffre parmis la liste est paire ou non
    for (int j = 0; j < i; j++){
        //vérifier si le nombre est paire
        if (liste[j] % 2 == 0)
            paire++;

        //vérifier si le nombre est impaire
        else
            impaire++;
    }

    //afficher le nombre de chiffres paires
    printf("le nombre contient %d chiffres paires\n", paire);

    //afficher le nombre de chiffres impaires
    printf("le nombre contient %d chiffres impaires\n", impaire);

    //afficher la somme des chiffres
    printf("la somme des chiffres nous donne : %d\n", somme);

    //ecriture inversée du nombre par la boucle qui parcourt les valeurs de la listedu premier au dernier
    printf("l'ecriture inversee est : ");
    for (int j = 0; j < i; j++){
        printf("%d", liste[j]);
    }

    printf("\n");

    return 0;
}
