#include <stdio.h>
void addAge(int *age);

int main(){

    int age = 21;
    int *pAge = &age;

    printf("%p\n", &age);
    printf("%p\n", pAge);

    addAge(pAge);

    printf("%d\n", age);

    return 0;
}

void addAge(int *age){
    (*age)++;
}