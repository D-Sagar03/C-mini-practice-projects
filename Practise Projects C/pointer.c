#include <stdio.h>

int swap(int *pX, int *pY);

int main() {
    
    int x = 4;
    int *pX = &x;
    int y = 9;
    int *pY = &y;

    swap(pX, pY);

    printf("x = %d, y = %d\n", *pX, *pY);
    return 0;
}

int swap(int *pX, int *pY){
    int temp = *pX;
    *pX = *pY;
    *pY = temp;
}