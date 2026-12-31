#include<stdio.h>
int str_length(const char s[]){
    int len = 0;
    while (s[len])
      len++;
    return len;
}
void rev_string(char s[]){
    int length = str_length(s);
    for(int i = 0; i < length/2; i++){
      int x = s[length -1 -i];
      s[length -1 -i] = s[i];
      s[i] = x;
    }
}
int main(void){
    char str[128];
    printf("文字列を入力せよ：");
    scanf("%s", str);
    printf("入力された文字列：\"%s\"\n", str);
    printf("--- Reverse str[] ---\n");
    rev_string(str);
    printf("str[]: \"%s\"\n", str);
    return 0;
}