#include<stdio.h>
#define NUMBER 10
void rev_intary(int v[], int n){
    for(int i = 0; i<n / 2; i++){
      int x = v[i];
      v[i]=v[n-i-1];
      v[n-i-1] = x;
    }
}
int main(void){
    int a[NUMBER];
    printf("%d人の点数を入力せよ。\n", NUMBER);
    for(int i = 0; i <= NUMBER-1; i++){
      printf("%2d番：", i+1);
      scanf("%d", &a[i]);
    }
    printf("\n反転結果：\n");
    rev_intary(a, NUMBER);
    for(int i = 0; i <= NUMBER-1; i++)
      printf("%2d番：%d\n", i+1,a[i]);
    return 0;
}
