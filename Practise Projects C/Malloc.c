#include <stdio.h>
#include <stdlib.h>

int Largest(int *Numbers,int size);

int main(){

    int size = 0;
    int largest = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    if(size < 0){
        printf("The elements can't be less than 1!\n");
        return 1;
    }

    int *Numbers = malloc(size * sizeof *Numbers);

    if(Numbers == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter the numbers: ");
    for(int i = 0; i < size; i++){
        scanf(" %d", &Numbers[i]);
    }

    largest = Largest(Numbers, size);

    printf("The largest number is: %d\n", largest);

    free(Numbers);
    Numbers = NULL;

    return 0;
}

int Largest(int *Numbers, int size){
    int largest = Numbers[0];
    for(int i = 0; i < size; i++){
        if(Numbers[i] > largest){
            largest = Numbers[i];
        }
        
    }
    return largest;

    
}