#include <stdio.h>
#include <stdbool.h>

int main(){

    int guessCount = 0;
    int high = 100;
    int low = 0;
    char guess = ' ';
    bool isCorrect = false;

    printf("****Welcome to a number guessing game!**** \n");
    printf("Pick a number between 1 - 100 and keep it in your mind and let the computer guess it!\n");
    printf("Rules: \n");
    printf("h = number is up higher, l = number is lower, c = correct!\n");

   
    while(!isCorrect){
        int number = (high + low)/2;
        

         printf("Is the number %d? (h/l/c) \n", number); 
         scanf(" %c", &guess);
         
        if(guess == 'h'){
            low = number + 1;
            guessCount++;
        }
        else if(guess == 'l'){
            high = number - 1;
            guessCount++;
        }
        else{
            printf("Thats the correct number! \n");
            printf("Total guesses: %d\n", guessCount);
            isCorrect = true;
        }
    }


    return 0;
}