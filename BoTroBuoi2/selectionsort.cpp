#include <stdio.h>

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int viTriNhoNhat = i; // giả sử phần tử nhỏ nhất ở i
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[viTriNhoNhat]) {
                viTriNhoNhat = j; // cập nhật vị trí nhỏ nhất
            }
        }
        // đổi chỗ phần tử nhỏ nhất với phần tử ở i
        int temp = a[i];
        a[i] = a[viTriNhoNhat];
        a[viTriNhoNhat] = temp;
    }
}

int main() {
    int a[] = {64, 25, 12, 22, 11};
    int n = sizeof(a) / sizeof(a[0]);

    selectionSort(a, n);

    printf("Mang sau khi sap xep (Selection Sort): ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}

