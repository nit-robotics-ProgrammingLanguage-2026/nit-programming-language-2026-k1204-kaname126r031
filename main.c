#include <stdio.h>
/* 組み合わせの数を再帰的に計算する関数 */
int combination(int total, int select)
{
    /* 0個選ぶ場合、またはすべて選ぶ場合は1を返す */
    if (select == 0 || select == total)
    {
        return 1;
    }
    /* それ以外の場合は再帰呼び出しで計算する */
    return combination(total - 1, select - 1)
         + combination(total - 1, select);
}

int main(void)
{
    int total, select;
    if (scanf("%d %d", &total, &select) != 2)
    {
        return 0;
    }
    printf("%d\n", combination(total, select));
    return 0;
}