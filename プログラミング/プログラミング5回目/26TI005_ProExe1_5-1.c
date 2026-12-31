#include <stdio.h>
int main(void)
{
    int n;
    printf("正の整数を入力せよ：");
    scanf("%d", &n);
    int p = 2; 
    printf("%d以下の正の2のべき乗：", n);
    while (p <= n){
        printf("%d ", p);
        p *=2;
    }
    putchar('\n');
    return 0;
}