#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
  int day = computer_time / 1440;
  computer_time = computer_time - (1440 * day);
  int hour = computer_time / 60;
  computer_time = computer_time - (60 * hour);
  printf("It is %d days %d hours and %d minutes.", day, hour, computer_time);

  


  return 0;
}