#include<math.h>
#include<stdio.h>
double length(double x){
    return sqrt(x);
}
int main(void){
    double s;
    printf("正方形の面積から一辺の長さを求める");
    putchar('\n');
    printf("面積：");
    scanf("%lf", &s);
    printf("一片の長さ：%.2f", length(s));
    putchar('\n');
    return 0;
}