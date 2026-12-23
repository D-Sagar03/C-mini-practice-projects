#include <stdio.h>
#include <string.h>

int main(){

    char names[3][20] = {0};

    printf("Enter your name: ");
    

    for(int i = 0; i < 3; i++){
    fgets(names[i], sizeof(names[i]), stdin);
    names[i][strcspn(names[i], "\n")] = '\0';
    }

    for(int i = 0; i < 3; i++){
        printf("%s ", names[i]);
    }



    return 0;
}