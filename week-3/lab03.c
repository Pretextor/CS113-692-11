#include <stdio.h>
#include <stdlib.h>

int findGCD(int a, int b) {
    if (a == 0)
        return b;
    return findGCD(b % a, a);
}

int main(){
    int m, n;
    char o[15], p[15];
    fgets(o, 15, stdin);
    fgets(p, 15, stdin);
    m = atoi(o);
    n = atoi(p);
    int gcd = findGCD(m, n);
    m = m/ gcd;
    n = n/ gcd;
    n != 1 ? printf("= %d/%d", m, n) : printf("= %d", m);
}