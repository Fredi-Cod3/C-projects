#include <stdio.h>

int main(void){
    int *point1;
    int *point2;
    int tab_1[6] = {1,3,4,8,2,3};
    int tab_2[4] = {4,8,0,1};
    for(int i = 0; i < 6; i++){
        printf("%d ", tab_1[i]);
    }

    return 0;
}
