#include <stdio.h>
#include <stdlib.h>

void reflect(int c) {
    char s = 'a' + c;
    printf("%c", s);
    if (c > 0) {
        printf("-");
        reflect(c - 1);
        printf("-");
        printf("%c", s);
    }
}

int main(void) {
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n;
    n = atoi(input_n);
    if(n <= 0 || n > 26){
        printf("-");
        return 0;
    }

    reflect(n - 1);

    return 0;
}