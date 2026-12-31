#include<stdio.h>
enum sex {Male,Female};
void male(void)
{
    printf("あなたは男性で、");
}
void female(void)
{
    printf("あなたは女性で、");
}   
enum sex select_sex(void)
{
    int tmp;
    do {
        printf("性別を整数値で入力 [男性：０／女性：１]：");
        scanf("%d",&tmp);
    } while (tmp < Male || tmp > Female);
    return tmp;
}
enum season {Spring,Summer,Autumn,Winter};
void spring(void)
{
    printf("春生まれです。");
}
void summer(void)
{
    printf("夏生まれです。");
}
void autumn(void)
{
    printf("秋生まれです。");
}
void winter(void)
{
    printf("冬生まれです。");
}
enum season select_season(void)
{
    int tmp;
    do {
        printf("生まれた季節を整数値で入力 [春：０／夏：１／秋：２／冬：３]：");
        scanf("%d",&tmp);
    } while (tmp < Spring || tmp > Winter);
    return tmp;
}
int main(void)
{
    enum sex x = select_sex();
    enum season y = select_season();
    do{
        switch (x){
            case Male : male(); break;
            case Female : female(); break;
        }
    }while  (x != Male && x != Female);
    do{
        switch (y){
            case Spring : spring(); break;
            case Summer : summer(); break;
            case Autumn : autumn(); break;
            case Winter : winter(); break;
        }
    }while (y != Spring && y != Summer && y != Autumn && y != Winter);
    printf("\n");
    return 0;
}