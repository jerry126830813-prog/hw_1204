#include <stdio.h>

int recursiveMaximum(const int arr[], int size) {
    if (size == 1) {
        return arr[0];
    }

    int maxOfRest = recursiveMaximum(arr + 1, size - 1);

    return (arr[0] > maxOfRest) ? arr[0] : maxOfRest;
}


int main() {
    int numbers[] = { 3, 15, 8, 2, 45, 10 };
    int n = sizeof(numbers) / sizeof(numbers[0]);

    int maxVal = recursiveMaximum(numbers, n);

    printf("原始陣列: {3, 15, 8, 2, 45, 10}\n");
    printf("陣列中的最大值: %d\n", maxVal);
    system("pause");
    return 0;
}