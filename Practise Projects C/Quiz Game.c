#include <stdio.h>
#include <string.h>

int main(){

    char questions[][100] = {"What is the smallest planet in the solar system?", 
                             "What is the capital city of Peru?",
                             "In which continent is Bangkok located?",
                             "Who is the current ceo of Nvidia?"};
    
    char answers[4][150] = {"A. Venus B. Uranus C. Mercury D. Mars",
                           "A. Lima B. Okawa C. Revat D. Munich",
                           "A. Europe B. Asia C. Hongkong D. Africa",
                           "A. Tony Stark B. Jensen Huang C. Elon Musk D. R.R Tolkien"};

    char answer[] = {'C', 'A', 'B', 'B'};

    int score = 0;

    printf("******Welcome to a quiz game!*****\n");

    for(int i = 0; i < 4; i++){
        char guess = ' ';
        printf("\n%s\n", questions[i]);
        printf("%s\n", answers[i]);
        scanf(" %c", &guess);

        if(guess == answer[i]){
            printf("\nThats the correct answer!\n");
            score++;
        }
        else{
            printf("\nThats the wrong answer!\n");
        }
    }
    
    printf("Your score is: %d/4\n", score);
    if(score > 3){
        printf("You're a genius!\n");
    }
    else if(score == 3){
        printf("You did great!\n");
    }
    else if(score > 0 && score < 3){
        printf("Gotta step your game, champ!\n");
    }
    else{
        printf("Oh oh! Less games and more books pal!\n");
    }
    printf("\nAThanks for playing the quiz game! Goodbye!\n");
    

    return 0;
}