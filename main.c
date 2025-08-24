#include <stdio.h>
#define PI 3.14

int main () {

    int r,l,b,h,p,rate,n;

    // 1st
    printf("Enter Value of p:");
    scanf("%d", &r);
    printf("area of Circle is : %.2f \n", 2*PI*r*r);
    printf("area of Semi Circle is : %.2f \n", PI*r*r);

    // 2nd
    printf("Enter Value of Lenght : ");
    scanf("%d", &l);
    printf("Area of Square is : %d \n", l*l);

    // 3rd
    printf("Enetr Base Vlaue : ");
    scanf("%d", &b);
    printf("Enetr Height Vlaue : ");
    scanf("%d", &h);
    printf("Area of triangle is : %f \n", 0.5*b*h);

    // 4th
    printf("Enter Amount :\n");
    scanf("%d", &p);
    printf("Enter rate Of intest :");
    scanf("%d", &rate);
    printf("Enter Time in month :");
    scanf("%d", &n);
    printf("Simple Intrest Is : %f \n", p*rate*n/100.0);
    return 0;
}