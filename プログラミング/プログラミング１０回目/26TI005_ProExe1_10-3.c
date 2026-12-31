#include<stdio.h>
int combination(int n, int r)
{
    if (n > 0)
      return combination(n-1, r-1) + combination(n-1, r);
    else if (r == 0 || n == r)
      return 1;
    else
      return 0;
}
int main(void)
{
    int num, num2;
    printf("二つの整数を入力せよ：\n");
    printf("n = ");
    scanf("%d", &num);
    printf("r = ");
    scanf("%d", &num2);
    printf("組合せの数：%d\n", combination(num, num2));
    return 0;
}