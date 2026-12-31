#include<stdio.h>
int sqr(int x){
    return x*x;
}
int pow4(int x){
    return sqr(sqr(x));
}
int main(void){
    int a;
    printf("整数を入力せよ：");
    scanf("%d", &a);
    printf("入力値2の4乗値：%d\n", pow4(a));
    return 0;
}