#include <stdio.h>
#include <stdlib.h>

int main() {
    char tax[16];
    fgets(tax, 16, stdin);
    float toltax;
    float taxes = atof(tax);
    if (taxes < 0) {
        printf("Error: Salary must be greater or equal to 0");
    }
    else if (taxes < 300000) {
        toltax = taxes* 0.05;
        printf("%.2f",toltax);
    }
    else {
        toltax = 15000 + (taxes-300000) * 0.1;
        printf("%.2f",toltax);
    }
    return 0;
}