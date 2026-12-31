#include <stdio.h>
int main(void)
{
    int n;
    printf("正の整数を入力せよ：");
    scanf("%d", &n);
    int i = 1;
    for (i=1; i <= n; i++){
      putchar('*');
      int j = i % 5;
      if(j == 0)
        putchar('\n');
    }
    putchar('\n');
    return 0;
}