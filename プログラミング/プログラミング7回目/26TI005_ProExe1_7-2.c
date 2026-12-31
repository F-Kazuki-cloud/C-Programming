#include<stdio.h>
#define NUMBER 10
int min_of(int v[], int n){
    int min = v[0];
    for(int i=0; i<n; i++){
      if(v[i]<min)
        min = v[i];
    }
    return min;
}
int main(void){
    int a[NUMBER];
    printf("%d人の点数を入力せよ。\n", NUMBER);
    for(int i=1; i<=NUMBER; i++){
        printf("%2d番：", i);
        scanf("%d", &a[i-1]);
    }
    printf("最低点：%d\n", min_of(a, NUMBER));
    return 0;
}