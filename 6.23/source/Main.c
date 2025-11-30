/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>       
int two( int tt[], int start, int end, int x);

int main(void)
{
    int n, a, b, c,data;
    int aa[13]={ 0 };
    srand(TIME(NULL));
    for (a = 0; a <= 12; a++)
    {
		aa[a] = rand()%100;
    }
	c = sizeof(aa) / sizeof(aa[0]);
    data=two(aa, 0, c, aa[2]);
    for(a=0;a<c;a++)
    {
        printf("%d ",aa[a]);
	}                                           
	printf("\nResult: %d\n", data);
    system("pause");
    return 0;
}
int two(int tt[], int n, int m, int x)
{
    if (n > m) {
        return -1; 
    }
	int mid = (m - n) / 2+n ;
    if(tt[mid]=x)
    {
        return mid;
    }
    else if (tt[mid] > x)
    {
       return two(tt, n, mid-1, x);
    }
    else if (tt[mid] < x)
    {
        return two(tt, mid+1, m, x);
    }

}

*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

// 比較函式：供 qsort 使用 (升序排列)
int compare(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

// 遞迴二元搜尋函式
int recursiveBinarySearch(int tt[], int start, int end, int x)
{
    // 基本情況 1: 搜尋範圍無效 (終止條件)
    if (start > end)
    {
        return -1; // 未找到
    }

    // 計算中點，避免潛在的整數溢位
    int mid = start + (end - start) / 2;

    // 基本情況 2: 找到目標值
    if (tt[mid] == x)
    {
        return mid; // 返回找到的註標
    }
    // 遞迴情況 1: 目標值在左半邊
    else if (tt[mid] > x)
    {
        // 遞迴呼叫並回傳結果
        return recursiveBinarySearch(tt, start, mid - 1, x);
    }
    // 遞迴情況 2: 目標值在右半邊
    else // tt[mid] < x
    {
        // 遞迴呼叫並回傳結果
        return recursiveBinarySearch(tt, mid + 1, end, x);
    }
}

int main(void)
{
    int i;
    int data_size;
    int search_key;

    // 陣列大小為 13
    int aa[13] = { 0 };

    // 初始化亂數種子
    srand(time(NULL));

    // 隨機產生陣列元素
    for (i = 0; i < 13; i++)
    {
        aa[i] = rand() % 100;
    }

    data_size = sizeof(aa) / sizeof(aa[0]);

    // **修正 1: 必須先對陣列進行排序**
    qsort(aa, data_size, sizeof(int), compare);

    // 選擇一個陣列中存在的元素作為搜尋目標
    // 選擇 aa[2] 作為搜尋目標 (修正後的函式參數是註標 0 到 data_size - 1)
    search_key = aa[2];

    // 呼叫遞迴二元搜尋函式
    int result_index = recursiveBinarySearch(aa, 0, data_size - 1, search_key);

    printf("已排序的陣列內容:\n");
    for (i = 0; i < data_size; i++)
    {
        printf("%d ", aa[i]);
    }

    printf("\n\n搜尋目標 (aa[2]) 是: %d\n", search_key);

    if (result_index != -1) {
        printf("結果: 目標值在陣列中的註標為: %d\n", result_index);
    }
    else {
        printf("結果: 未找到目標值。\n");
    }

    system("pause");
    return 0;
}


