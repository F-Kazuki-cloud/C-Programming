#include <stdio.h>
#define NUMBER  120           
int main(void) {
  int num;                    
  int tensu[NUMBER];          
  int bunpu[11] = {0};        
  printf("⼈数を⼊⼒せよ：");
  do {
    scanf("%d", &num);
    if (num < 1 || num > NUMBER)
      printf("¥a1〜%dで⼊⼒せよ：", NUMBER);
} while (num < 1 || num > NUMBER);
  printf("%d⼈の点数を⼊⼒せよ。\n", num);
  for (int i = 0; i < num; i++) {
    printf("%2d番：", i + 1);
    do {
      scanf("%d", &tensu[i]);
      if (tensu[i] < 0 || tensu[i] > 100)
        printf("\n1〜100で⼊⼒せよ︓");
    } while (tensu[i] < 0 || tensu[i] > 100);
    bunpu[tensu[i] / 10]++;
}
  int max;
  max = bunpu[0];
  for(int i = 0; i <= 10; i++)
    if(bunpu[i] > max)
      max = bunpu[i];
  puts("\n---分布グラフ---");
  for (int i = max; i >= 1; i--){
    for (int j = 0; j <= 10; j++){
      if (bunpu[j] >= i)
        printf(" * ");
      else
        printf("   ");
    }
    printf("\n");
  }
  puts("\n----------------------------------");
  printf(" 0 10 20 30 40 50 60 70 80 90 100\n");

return 0;
}