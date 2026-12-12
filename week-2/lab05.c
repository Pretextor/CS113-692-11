#include <stdio.h>
#include <stdlib.h>

int main() {
    char j[16], k[16], l[16];
    fgets(j, 16, stdin);
    fgets(k, 16, stdin);
    fgets(l, 16, stdin);
    int a = atoi(j), b = atoi(k), c = atoi(l), temp;

    if (a<=0 || b<=0 || c<=0 || a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid");
    }
    else if (a==b && b==c) {
        printf("equilateral");
    }
    else if (a != b && b != c && a != c) {
        printf("scalene");
    }
    else {
        printf("isosceles");
    }
}
