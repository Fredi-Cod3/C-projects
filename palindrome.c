#include <stdio.h>
#include <string.h>

int estPalindrome(char tab[])
{
    int gauche = 0;
    int droite = strlen(tab) - 1;
    while (gauche < droite){
        if (tab[gauche]=' '){
            gauche++;
            continue;
        }
        if (tab[droite]=' '){
            droite++;
            continue;
        }
        if (tab[gauche]!=tab[droite]){
            return 0;
        }
        else{
            gauche += 1;
            droite -= 1;
        }
    }
    return 1;
}
int main(void){
    char test[50];

    printf("Entrez votre mot : ");
    gets(test);
    if(estPalindrome(test)==1)
        printf("Est palindrome");
    else
        printf("N'est pas palindrome");

    return 1;
}
