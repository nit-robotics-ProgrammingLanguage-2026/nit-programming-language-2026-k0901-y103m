#include <stdio.h>
 
#define NUM 10
 
int main(void)
{
    int i;
    int data[NUM];
 
    /* TODO: 10個の整数をカンマ区切りで読み込む */
    if (scanf("%d", &data[0]) != 1) {
        return 1;
    }
    for (i = 1; i < NUM; i++) {
        if (scanf(",%d", &data[i]) != 1) {
            return 1;
        }
    }
 
    /* TODO: 最後に入力された要素を表示する */
    printf("%d\n", data[NUM - 1]);
 
    return 0;  
}
