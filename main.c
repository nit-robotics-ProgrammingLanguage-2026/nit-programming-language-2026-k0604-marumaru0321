#include <stdio.h>
int main(void)
{
    int nyuryoku;/*入力nyuryoku*/
    long goukei=0;/*合計*/
       scanf("%d",&nyuryoku);
    if(nyuryoku<0)
    {
        printf("NG");/*0以下を入力されたときNGと返す*/
        return 0;
    }
    for(int dopperu=1;;dopperu++)/*dopperuがnyuryokuと同じ値に変化*/
    {
        if(dopperu>nyuryoku)break;/*dopperuがnyuryokuを超えたらfor文を強制終了する*/
        if(dopperu%3==0||dopperu%5==0)continue;/*３か５の倍数の時は計算せず、次の繰り返しへスキップする。*/
        goukei+=dopperu;
    }
    printf("%ld",goukei);/*%ldはlong intの出力*/
    return 0;
}
