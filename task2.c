#include <stdio.h>

int main(void)
{
  int data1, data2, quotient, remainder;

  // input
  printf("割られる数、割る数の順に、カンマで区切って整数を入力してください：");
  scanf("%d,%d", &data1, &data2);

  // calculation
  quotient = data1 / data2;
  remainder = data1 % data2;

  // output
  printf("商は%d、余りは%d\n",quotient,remainder);
  return 0;
}