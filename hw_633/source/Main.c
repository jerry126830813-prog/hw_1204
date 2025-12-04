#include <stdio.h>
#include <stdlib.h>
#define SIZE 15

// 函數原型
int recursiveBinarySearch(const int b[], int low, int high, int searchKey);
void printHeader(void);
void printRow(const int b[], int low, int mid, int high);

int main(void)
{
    int a[SIZE]; // 建立一個大小為 15 的陣列
    int i;       // 計數器
    int key;     // 要搜尋的值
    int result;  // 搜尋結果（索引或 -1）

    // 初始化陣列 a，使其包含遞增的整數
    for (i = 0; i < SIZE; i++)
    {
        a[i] = 2 * i;
    }

    printf("Enter a number between 0 and 28: ");
    scanf_s("%d", &key);

    printHeader();

    // 呼叫遞迴二元搜尋
    result = recursiveBinarySearch(a, 0, SIZE - 1, key);

    if (result != -1)
    {
        printf("\n%d found at element %d\n", key, result);
    }
    else
    {
        printf("\n%d not found\n", key);
    }

    system("pause");
    return 0;
}

// 遞迴二元搜尋函數
// 傳入陣列、搜尋範圍的起始下標 (low)、結束下標 (high) 和搜尋鍵 (searchKey)
int recursiveBinarySearch(const int b[], int low, int high, int searchKey)
{
    // 如果範圍無效 (low > high)，則元素不存在
    if (low > high)
    {
        return -1; // 未找到，返回 -1
    }

    // 計算中間元素
    int mid = (low + high) / 2;

    // 顯示當前的搜尋範圍
    printRow(b, low, mid, high);

    // 找到元素
    if (searchKey == b[mid])
    {
        return mid; // 找到，返回中間元素的索引
    }
    // 搜尋鍵在下半部
    else if (searchKey < b[mid])
    {
        // 遞迴搜尋下半部：範圍是 [low, mid - 1]
        return recursiveBinarySearch(b, low, mid - 1, searchKey);
    }
    // 搜尋鍵在上半部
    else
    {
        // 遞迴搜尋上半部：範圍是 [mid + 1, high]
        return recursiveBinarySearch(b, mid + 1, high, searchKey);
    }
}

// 輸出表頭
void printHeader(void)
{
    int i;
    printf("\nSubscripts:\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%3d ", i);
    }
    printf("\n");
    for (i = 1; i <= 4 * SIZE; i++)
    {
        printf("-");
    }
    printf("\n");
}

// 輸出當前搜尋的陣列行
void printRow(const int b[], int low, int mid, int high)
{
    int i;
    // 輸出陣列元素
    for (i = 0; i < SIZE; i++)
    {
        // 判斷是否在當前的搜尋範圍內
        if (i < low || i > high)
        {
            printf("    "); // 不在範圍內，印出空格
        }
        else if (i == mid)
        {
            printf("%3d*", b[i]); // 中間元素，印出 * 標記
        }
        else
        {
            printf("%3d ", b[i]); // 在範圍內，印出值
        }
    }
    printf("\n");
}