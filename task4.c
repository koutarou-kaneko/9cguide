#include <stdio.h>

int main(void)
{
  double input_num;
  double rounded_num;

  while(1){
    
    printf("実数を入力してください (0で終了)：");
    scanf("%lf", &input_num);

    if(input_num==0){
      printf("0が入力されたため、終了します\n");
      break;
    }

    rounded_num = (int)(input_num*10+0.5) / 10.0;

    printf("結果： %.1f\n", rounded_num);
  }
  return 0;
}