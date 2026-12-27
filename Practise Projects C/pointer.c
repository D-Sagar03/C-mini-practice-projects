#include <stdio.h>


// declare minMax here
void minMax(int a, int b, int c, int *pMin, int *pMax);

int main() {
    int a = 7;
    
    int b = 2;
    
    int c = 11;
    
    int min = 0;
    int *pMin = &min;

    int max = 0;
    int *pMax = &max;

    // call minMax here
    minMax(a, b, c, pMin, pMax);

    printf("min = %d, max = %d\n", min, max);   // min = 2, max = 11
    return 0;
}

// define minMax here
void minMax(int a, int b, int c, int *pMin, int *pMax){
    if(a < b && a < c){
        *pMin = a;

        if(c > b){
            *pMax = c;
        }
        else{
            *pMax = b;  
        }
    }
    else if(b < a && b < c){
        *pMin = b;

        if(a > c){
            *pMax = a;
        }
        else{
            *pMax = c;

        }
    }
    else{
        *pMin = c;

        if(a > b){
            *pMax = a;
        }
        else{
            *pMax = b;
        }
    }
}


