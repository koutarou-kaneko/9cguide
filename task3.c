#include <stdio.h>

int main(void)
{
  int data1, data2;
  double quotient;

  // input
  printf("割られる数、割る数の順に、カンマで区切って整数を入力してください：");
  scanf("%d,%d", &data1, &data2);

  // calculation
  quotient = (double)(data1) / (double)(data2);

  // output
  printf("結果は%.3f\n",quotient);
  return 0;
}