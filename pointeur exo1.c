#include <stdio.h>

int main(void){
    int *point1;
    int *point2;
    int tab_1[6] = {1,3,4,8,2,3};
    int tab_2[4] = {4,8,0,1};
    printf("les elements du tableau 1 : ");
    for(int i = 0; i < 6; i++){
        printf("%d ", tab_1[i]);
    }
    printf("\n");
    point1 = &tab_1[0];
    point2 = point1;
    printf("l'adresse du tableau 1 est : %p \n", (void*)tab_1);
    printf("adresse pointeur 1 : %p \n", (void*)point1);
    printf("adresse pointeur 2 : %p \n", (void*)point2);
    return 0;
}
