#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main () {
    char sizet[16], pepper[16], cheese[16], mushroom[16];
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(sizet, 16, stdin);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pepper, 16, stdin);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese, 16, stdin);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mushroom, 16, stdin);

    int fixedcost = 5, basecost = 2;
    double extracost = 0;

    if (pepper[0] == '1') extracost = extracost + 0.5;
    if (cheese[0] == '1') extracost = extracost + 0.25;
    if (mushroom[0] == '1') extracost = extracost + 0.3;

    int diameter;
    if (sizet[0] == '1') {
        diameter = 10;
    }
    else if (sizet[0] == '2') {
        diameter = 16;
    }
    else{
        diameter = 20;
    }
    double size = M_PI * (double)diameter*(double)diameter / 4;
    double cost = fixedcost + (basecost * size) + (extracost * size);
    double price = 1.5* cost;
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\nYour order costs %.2lf baht.\nThank you.", price);
}
