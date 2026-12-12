#include <stdio.h>

int main(){

    int choice = 0;
    float pound = 0.0f;
    float kilogram = 0.0f;
    
    printf("!!!Weight conversin calculator!!!\n");
    printf("1. Kilogram to pound\n");
    printf("2. Pound to kilogram\n");

    printf("£Nter your choice: ");
    scanf("%d", &choice);

    if(choice == 1){
        printf("Enter the kilogram to be converted: ");
        if(scanf("%f", &kilogram) != 1 || kilogram <= 0){
            printf("The value you have entered is invalid! Please enter a positive number!\n");
            return 1;
        }

        pound = kilogram * 2.20462262;

        printf("%.2f kilogram equals to %.2f pound\n", kilogram, pound);
    }
    else if(choice == 2){
        printf("Enter the pound to be converted: ");
        if(scanf("%f", &pound) != 1 || pound <= 0){
            printf("The value you have entered is invalid! Please enter a positive number!\n");
            return 1;
        }
        kilogram = pound/2.20462262;
        
        printf("%.2f pound equals to %.2f kilogram\n", pound, kilogram);

    }
    else{
        printf("You entered a wrong choice! Please try again!");
    }



    return 0;
}