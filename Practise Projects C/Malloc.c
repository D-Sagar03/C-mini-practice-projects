#include <stdio.h>
#include <stdlib.h>

int main(){

    int size = 0;
    printf("Enter the number of elements you want: ");
    scanf("%d", &size);

    int *pNumber = malloc(size * sizeof *pNumber);

    if(pNumber == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for(int i = 0; i < size; i++){
        printf("Enter the numbers #%d: ", i + 1);
        scanf(" %d", &pNumber[i]);
    }

    printf("Numbers:");
    for(int i = 0; i < size; i++){
        printf(" %d", pNumber[i]);

    }


    free(pNumber);
    pNumber = NULL;

}