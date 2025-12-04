#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 定義投擲次數
#define ROLLS 36000
// 骰子點數總和的範圍是 2 到 12，共 11 種可能。
// 陣列大小為 13，以便使用索引 2 到 12 來對應點數總和。
#define SIZE 13 

int main(void)
{
    int i;
    int face1; // 第一顆骰子的點數
    int face2; // 第二顆骰子的點數
    int sum;   // 兩顆骰子的總和
    int frequency[SIZE] = { 0 }; // frequency[2] 到 frequency[12] 儲存次數

    // 初始化亂數產生器，確保每次執行結果不同
    srand(time(NULL));

    // 模擬投擲 ROLLS 次
    for (i = 1; i <= ROLLS; i++)
    {
        // 投擲第一顆骰子 (1 到 6)
        face1 = 1 + (rand() % 6);
        // 投擲第二顆骰子 (1 到 6)
        face2 = 1 + (rand() % 6);

        sum = face1 + face2;

        frequency[sum]++;
    }

    printf("點數總和\t出現次數\n");
    printf("--------\t--------\n");

    for (sum = 2; sum < SIZE; sum++)
    {
        printf("%8d\t%8d\n", sum, frequency[sum]);
    }
    printf("\n--- 結果分析 ---\n");
    printf("總共投擲次數: %d\n", ROLLS);
    printf("點數總和 7 的出現次數: %d\n", frequency[7]);
    printf("預期 7 點的次數 (1/6): %.0f\n", (double)ROLLS / 6.0);

    if (abs(frequency[7] - (ROLLS / 6.0)) < (ROLLS * 0.02)) // 允許 2% 的誤差
    {
        printf("點數總和 7 的出現次數 (%.2f%%) 與理論值相符，結果合理。\n",
            (double)frequency[7] / ROLLS * 100.0);
    }
    else
    {
        printf("點數總和 7 的出現次數與理論值有較大偏差。\n");
    }

    system("pause");
    return 0;
}