#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    int fifty = amount / 50;
    amount = amount - (fifty * 50);
    int twenty = amount / 20;
    amount = amount - (twenty * 20);
    int five = amount / 5;
    amount = amount - (five * 5);
    printf("1: %d\n5: %d\n20: %d\n50: %d",amount, five, twenty, fifty);
  return 0;
}