#include <stdio.h>
#include <stdlib.h>

int main(){

    int size = 0;

    printf("Enter the number of items: ");
    scanf("%d", &size);

    if(size < 1){
        printf("You can't have less than 1 item!\n");
        return 1;
    }

    float *prices = malloc(size * sizeof *prices);

    if(prices == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    printf("Enter the price of the items: ");
    for(int i = 0; i < size; i++){
        printf("Item #%d: \n", i + 1);
        scanf(" %f", &prices[i]);
    }

     int newSize = 0;
    printf("Enter the new number of items: ");
    scanf(" %d", &newSize);

    float *temp = realloc(prices, size * sizeof(float));

    
     if(temp == NULL){
        printf("Memory Allocation Failed!\n");
    }
    else{
        prices = temp;
        temp = NULL;

        printf("Enter the price of the items: ");
        for(int i = size; i < newSize; i++){
               printf(" Item #%d: \n", i + 1);
                scanf(" %f", &prices[i]);
        }
    }



    printf("The price of the items are: ");
    for(int i = 0; i < size; i++){
        printf(" Item #%d: $%.2f", i + 1, prices[i]);
    }

    free(prices);
    prices = NULL;


    return 0;
}