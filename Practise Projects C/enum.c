#include <stdio.h>

typedef enum {Correct, Incorrect, Invalid} Result;

Result check_answer(char choice){
    if(choice == 'a' ){
        return Correct;
    }
    else if(choice == 'b'){
        return Incorrect;
    }
    else{
        return Invalid;
    }
}

int main(){

    char choice = ' ';

    printf("Enter the answer: ");
    scanf("%c", &choice);

    switch(check_answer(choice)){
        case Correct :
        printf("That's the correct answer!\n");
        break;

        case Incorrect :
        printf("That's the wrong answer!\n");
        break;

        case Invalid :
        printf("Thats invalid!\n");
        break;

        default :
        printf("Error! Please try again! \n");
        break;
    }

    return 0;
}