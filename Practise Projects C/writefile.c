#include <stdio.h>

int main(){

    FILE *pFile = fopen("FileName.txt", "w");

    char text[50] = {"Booty Booty everywhere!"};

    if(pFile == NULL){
        printf("Error! Please try again!");
        return 1;
    }

    fprintf(pFile, "%s", text);

    printf("The file has successfully been updated!");


    fclose(pFile);

    return 0;
}