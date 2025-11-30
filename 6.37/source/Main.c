#include <stdio.h>
int recursiveMaximum(const int arr[], int size) {

    if (size == 1) {
        return arr[0];
    }
    int maxOfRest = recursiveMaximum(arr + 1, size - 1);
    if (arr[0] > maxOfRest) {
        return arr[0]; 
    }
    else {
        return maxOfRest; 
    }
}


int main() {
    int numbers[] = { 12, 5, 88, 3, 42, 9 };
    int n = sizeof(numbers) / sizeof(numbers[0]); 
    int maxVal = recursiveMaximum(numbers, n);

    printf("The array is: {");
    for (int i = 0; i < n; i++) {
        printf("%d%s", numbers[i], (i == n - 1) ? "" : ", ");
    }
    printf("}\n");

    printf("The maximum value found recursively is: **%d**\n", maxVal);

    return 0;
}