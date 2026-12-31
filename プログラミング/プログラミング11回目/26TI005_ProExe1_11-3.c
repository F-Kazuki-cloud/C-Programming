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
void rev_strings(char s[][128], int n){
    for(int i = 0; i < n; i++)
      rev_string(s[i]);
}
int main(void){
    int n = 3;
    char s[n][128];
    printf("三つの文字列を入力せよ。\n");
    printf("文字列１：");
    scanf("%s", s[0]);
    printf("文字列２：");
    scanf("%s", s[1]);
    printf("文字列３：");
    scanf("%s", s[2]);
    printf("入力された文字列：\n \"%s\",\"%s\",\"%s\"\n", s[0], s[1], s[2]);
    rev_strings(s, n);
    printf("--- Reverse str[][] ---\n");
    printf("str[][]:\n \"%s\",\"%s\",\"%s\"\n", s[0], s[1], s[2]);
    return 0;
}
