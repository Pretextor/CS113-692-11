#include <stdio.h>
#include <stdlib.h>

int findGCD(int a, int b) {
    if (a == 0)
        return b;
    return findGCD(b % a, a);
}

int main(){
    long long m, n;
    char o[15], p[15];
    fgets(o, 15, stdin);
    fgets(p, 15, stdin);
    m = atoll(o);
    n = atoll(p);
    long long gcd = findGCD(m, n);
    long long lcm = m*n/gcd;
    printf("GCD: %lld\nLCM: %lld", gcd, lcm);
}