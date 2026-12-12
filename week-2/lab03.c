#include <stdio.h>
#include <stdlib.h>
int main() {
    char star[8], price[32];
    fgets(star, 8, stdin);
    fgets(price, 32, stdin);

    int stars = atoi(star);
    float prices = atof(price);
    int discount = 0, left = 0;
    if (stars == 0) {
        discount = 0;
    }
    if (stars == 1) {
        discount = 10;
        left = 0;
    }
    else if (stars == 2) {
        discount = 15;
        left = 0;
    }
    else if (stars >= 3 && stars < 6) {
        discount = 20;
        left = stars - 3;
    }
    else if (stars >= 6 && stars < 9) {
        discount = 30;
        left = stars - 6;
    }
    else if (stars >= 9) {
        discount = 40;
        left = stars - 9;
    }
    float discount_price =  prices - (prices * (float)discount/100);
    printf("You get %d percents discount.", discount);
    printf("Total amount due is %.2f Baht.", discount_price);
    printf("And you have %d stickers left.", left);
    return 0;
}