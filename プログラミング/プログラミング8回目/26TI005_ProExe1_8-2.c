#include<stdio.h>
int count_bits(unsigned x){
    int bits =0;
    while (x){
        if (x & 1U) bits++;
          x >>= 1;
    }
    return bits;
}
int int_bits(void){
    return count_bits(~0U);
}
void print_bits(unsigned x){
    for(int i = int_bits()-1; i>= 0; i--)
      putchar(((x >> i) & 1U) ? '1' : '0');
}
int unsigned set(unsigned x, int pos){
   return (x |= (1U << pos));
} 
int unsigned reset(unsigned x, int pos){
    return (x &= ~(1U << pos));
}
int unsigned inverse(unsigned x, int pos){
    return (x ^= (1U << pos));
}
int main(void){
    int x, pos;
    printf("符号なし整数xの第posビットの値を操作(pos:1~32)\nx：");
    scanf("%d", &x);
    printf("pos：");
    scanf("%d", &pos);
    putchar('\n');
    printf("操作前 　：");
    print_bits(x);
    putchar('\n');
    printf("1に変更後：");
    print_bits(set(x, pos-1));
    putchar('\n');
    printf("0に変更後：");
    print_bits(reset(x, pos-1));
    putchar('\n');
    printf("反転後 　：");
    print_bits(inverse(x, pos-1));
    putchar('\n');
    return 0;
}