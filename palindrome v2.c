#include <stdio.h>
#include <string.h>

int palindrome(char nom[]){
    int nbre_mots;
    nbre_mots = strlen(nom);
    for(int i = 0; i < (nbre_mots/2)-1; i++){
        if(nom[i]!=nom[nbre_mots-1-i])
            return 0;
    }
    return 1;
}

int main(void){
    char nom[100];
    printf("Entrez votre mot : ");
    gets(nom);
    if(palindrome(nom)==1)
        printf("est palindrome");
    else
        printf("n'est pas palindrome");
    return 0;
}
