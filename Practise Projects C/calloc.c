#include <stdio.h>
#include <stdlib.h>

int main(){
    
    int players = 0;
    printf("Enter the number of players: ");
    scanf("%d", &players);

    if(players < 1){
        printf("Players can't be less than zero!\n");
        return 1;
    }

    int *number = calloc(players, sizeof *number);

    if(number == NULL){
        printf("memory allocation failed!");
        return 1;
    }

    printf("Enter the numbers: ");
    for(int i = 0; i < players; i++){
        scanf(" %d", &number[i]);
    }

    printf("The numbers are: ");
    for(int i = 0; i < players; i++){
        printf(" %d", number[i]);
    }

    free(number);
    number = NULL;

    return 0;
}