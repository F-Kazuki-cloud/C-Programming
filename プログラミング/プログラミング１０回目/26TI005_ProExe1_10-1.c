#include<stdio.h>
#define diff(x,y) ((x) > (y) ? (x) - (y) : (y) - (x))
int main(void)
{
    int n, m;
    double x, y;
    printf("二つの整数を入力せよ。\n");
    printf("整数1: ");
    scanf("%d", &n);
    printf("整数2: ");
    scanf("%d", &m);
    printf("diff(%d,%d) = %d\n", n, m, diff(n, m));
    printf("二つの実数を入力せよ。\n");
    printf("実数1: "); 
    scanf("%lf", &x);
    printf("実数2: ");
    scanf("%lf", &y);
    printf("diff(%f,%f) = %f\n", x, y, diff(x, y));
    return 0;
}