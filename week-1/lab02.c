#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
    int hours = computer_time / 60;
    int day = hours / 24;
    int min = computer_time - (hours*60);
    hours = hours - (day*24);
    printf("It is %d days %d hours and %d minutes.", day, hours, min);
        
  


  return 0;
}