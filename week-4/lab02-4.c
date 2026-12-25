#include <stdio.h>
#include <stdlib.h>

int is_prime(int a){
    for(int i = 2; i < a; i++){
        if(a%i == 0) return 0;
    }
    return 1;
}

int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (int i = 2; i <= n; i++) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}
