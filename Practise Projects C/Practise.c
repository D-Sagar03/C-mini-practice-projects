#include <stdio.h>

int main(){

    int day = 0;

    printf("Enter the day of the week(1-7): ");
    if(scanf("%d", &day) != 1 || day <= 0){
        printf("Please enter the correct day!");
        return 1;
    }

    switch(day){
        case 1: 
        printf("Today is Sunday!\n");
        break;
        
        case 2:
        printf("Today is Monday!\n");
        break;

        case 3: 
        printf("Today is Tuesday!\n");
        break;

        case 4:
        printf("Today is Wednesday!\n");
        break;

        case 5:
        printf("Today is Thursday!\n");
        break;

        case 6:
        printf("Today is Friday!\n");
        break;

        case 7:
        printf("Today is Saturday!\n");
        break;

        default: {
            printf("Please enter the correct day!\n");
        }
    }


    return 0;
}