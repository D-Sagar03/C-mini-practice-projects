#include <stdio.h>
#include <math.h>

int main(){

    // CA: Amount = Principal(1 + Annual Intrest Rate/Compounding frequency per year)^nt

    double principal = 0.0;
    double intrest = 0.0;
    int time = 0;
    int timesCompounded = 0;
    double total = 0.0;

    printf("Enter the principal: \n");
    scanf("%lf", &principal);

    printf("Enterthe annual intrest rate: \n");
    scanf("%lf", &intrest);
    intrest = (intrest/100);

    printf("Enter the years you want to deposit: \n");
    scanf("%d", &time);

    printf("Enter the number of times the intrest compounds per year: \n");
    scanf("%d", &timesCompounded);

    total = principal * pow((1+ intrest/timesCompounded), (timesCompounded * time));

    printf("The total amoount after %d year is %.2lf", time, total);



    return 0;
}