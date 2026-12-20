#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_x[15], input_y[15];
    fgets(input_x, 15, stdin);
    fgets(input_y, 15, stdin);
    int x = atoi(input_x), y = atoi(input_y);
    int i, j;
    int t = x;
    while (t--) printf("*");
    printf("\n");
    for (i = 1; i <= y-2; i++) {
        for (j = 0; j < i; j++) printf(" ");
        printf("*");
        for (j = 1; j <= x-2; j++) printf(" ");
        printf("*\n");
    }
    for(i = 1; i < y; i++) printf(" ");
    for(i = 1; i<=x; i++) printf("*");
    return 0;
}