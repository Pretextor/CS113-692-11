#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    double rootf = sqrt(5);
    double fibs = (pow((1+rootf),n) - pow(1-rootf,n))/(pow(2,n)*rootf);
    int ans = (int)fibs;
    return ans;

}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for ( i = 0; i <=n; i++)
        printf("F(%d) = %d\n", i, fibo(i));

    return 0;
}