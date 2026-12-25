#include <stdio.h>
#include <stdlib.h>

int main(){
      char inputa[15];
      fgets(inputa, 15, stdin);
      int num = atoi(inputa);
      printf("Binary number of %s is %d%d%d%d.",inputa, num >> 3 & 1, num>>2&1, num>>1&1,num&1);
}