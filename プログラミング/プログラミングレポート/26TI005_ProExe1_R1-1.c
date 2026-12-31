#include<stdio.h>
#include<math.h>
#define kosu 20
double average(int v[], int n){
    int sum = 0;
    for(int i=0; i<n; i++)
      sum += v[i];;
    return sum/n;
}
double stddev(int v[], int n){
    double sum2 = 0;
    double avg = average(v, n);
    for(int i=0; i<n; i++)
      sum2 += (double)(v[i]-avg)*(v[i]-avg);
    double sd = sqrt(sum2/n);
    return sd;
}
int main(void){
int x=0,i=0;
int a[kosu];
double ave, sd;
printf("複数の整数を入力せよ：\n");
while((x < kosu && scanf("%d", &a[x]) != EOF)){
  x ++;
}
ave = average(a, x);
sd = stddev(a, x);
printf("平均：%.1f", ave);
putchar('\n');
printf("標準偏差：%.1f", sd);
putchar('\n');
return 0;
}