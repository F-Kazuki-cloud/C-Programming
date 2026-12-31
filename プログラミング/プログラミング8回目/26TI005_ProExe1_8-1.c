#include<stdio.h>
int count_bits(unsigned x){
    int bits = 0;
    while (x){
        if(x & 1U)
          bits++;
        x >>= 1;
    }
    return bits;
}
int int_bits(void){
    return count_bits(~0U);
}
unsigned rrotate(unsigned x, int n){
    int bits = int_bits();
    n %= bits;
    return (x << n)|(x << (bits-n));
}
unsigned lrotate(unsigned x, int n){
    int bits = int_bits();
    n %= bits;
    return (x >> n)|(x >> (bits-n));
}
void print_bits(unsigned x){
    for (int i = int_bits() - 1; i >= 0; i--)
      putchar(((x >> i) & 1U) ? '1' : '0');
}  
int main(void){
    int x,n;
    printf("符号なし整数xをnビット回転\n");
    printf("x：");
    scanf("%d", &x);
    printf("n：");
    scanf("%d", &n);
    printf("回転前　：");
    print_bits(x);
    putchar('\n');
    printf("右回転後：");
    print_bits(rrotate(x, n));
    putchar('\n');
    printf("左回転後：");
    print_bits(lrotate(x, n));
    putchar('\n');
    return 0;
}