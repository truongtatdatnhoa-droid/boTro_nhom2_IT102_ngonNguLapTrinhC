#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int x = 30;

    int result = linearSearch(arr, n, x);

    if (result != -1) {
        printf("Phần tử %d nằm ở vị trí %d\n", x, result);
    } else {
        printf("Không tìm thấy phần tử %d\n", x);
    }

    return 0;
}