#include <stdio.h>

int main(){

    int numbers[][2] = {{1,2}, {3,4}};

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf(" %d", numbers[i][j]);
        }
        printf("\n");
    }

    // printf("%d", numbers[0][0]);
    // printf(" %d\n", numbers[0][1]);

    // printf("%d", numbers[1][0]);
    // printf(" %d\n", numbers[1][1]);


    return 0;
}