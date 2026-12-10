#include <stdio.h>
#include <math.h>
#include <string.h>

int main(){

    char calculation = ' ';
    float radius = 0.0;
    float area = 0.0;
    const float PI = 3.14159;
    float circumference = 0.0;
    float volume = 0.0;

    printf("Enter the radius of the circle: ");
    if(scanf("%f", &radius)!= 1 || radius <= 0){
        printf("Please enter a positive non zero number!");
        return 1;
    }
    printf("\nEnter what you want to calculate(A for Area, C for Circumferene, V for Volume): ");
    scanf(" %c", &calculation);
    

    if( calculation == 'A'){
        area = PI * pow(radius, 2);
        printf("The area of the circle is: %.2f\n", area);
        }
        else if(calculation == 'C'){
            circumference = 2 * PI * radius;
            printf("The circumference of the circle is: %.2f\n", circumference);
        }
        else if(calculation == 'V'){
            volume = (4.0/3.0) * PI * pow(radius, 3);
            printf("The volume of the circle is: %.2f\n", volume);
        }
        else{
            printf("Error!Please input the correct metrics!");
        }
    return 0;
}