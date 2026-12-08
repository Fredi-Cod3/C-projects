#include <stdio.h>

int main(void){
    int tab_1[7] = {1,5,8,3,0,78,4};
    int tab_2[7];

    for(int i = 0; i < 7; i++){
        tab_2[i] = tab_1[i];
    }

    for(int i = 0; i < 7; i++){
        printf("%d ", tab_2[i]);
    }
    return 0;
}
