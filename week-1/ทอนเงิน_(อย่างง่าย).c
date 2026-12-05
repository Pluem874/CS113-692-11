#include <stdio.h>
int main()
{
    int amount;
    scanf("%d", &amount);
    //-------------------
    int fifty = amount / 50;
    amount %= 50;
    int twenty = amount / 20;
    amount %= 20;
    int five = amount / 5;
    amount %= 5;
    
    printf("1: %d\n5: %d\n20: %d\n50: %d\n",amount,five,twenty,fifty);

  return 0;
}