#include <stdio.h>
#include <string.h>


int main(){

    char item[30] = "";
    float price = 0.0f;
    char currency = ' ';
    float total = 0.0f;
    int ammount = 0;

    printf("\nEnter the item you want: ");
    fgets(item, sizeof(item), stdin);
    item[strcspn(item, "\n")] = '\0';

    printf("\nEnter the price of the item: ");
    scanf("%f", &price);

    getchar();

    printf("\nEnter the currency of your choice: ");
    scanf("%c", &currency);

    printf("\nEnter the ammount of items: ");
    scanf("%d", &ammount);

    total = price * ammount;

    printf("\nYour total for %d %s is: %.2f%c\n",ammount, item, total, currency);


    return 0;
}