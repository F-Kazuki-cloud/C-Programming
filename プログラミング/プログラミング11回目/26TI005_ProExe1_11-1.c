#include<stdio.h>
void null_string(char s[]){
    s[0] = '\0';
}
int main(void){
    char str[128];
    printf("文字列を入力せよ：");
    scanf("%s", str);
    printf("入力された文字列：\"%s\"\n", str);
    printf("--- Empty str[] ---\n");
    null_string(str);
    printf("str[]: \"%s\"\n", str);
    return 0;
}