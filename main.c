#include <stdio.h>
 
/* 二項係数 (total_items C select_count) を再帰で計算する */
int combination(int total_items, int select_count)
{
    /*０個選ぶ場合、または全て選ぶ場合の組み合わせ数は必ず1*/
    if (select_count == 0 || select_count == total_items) {
        return 1;
    }
    return combination(total_items - 1, select_count - 1)
         + combination(total_items - 1, select_count);
}
 

int main(void)
{
    int items_count, choose_count;
 
    /* 標準入力から 2 つの整数を読み込み、組み合わせ数を出力する */
    if (scanf("%d %d", &items_count, &choose_count) != 2) {
        return 0;
    }
    printf("%d\n", combination(items_count, choose_count));
    return 0;
}
