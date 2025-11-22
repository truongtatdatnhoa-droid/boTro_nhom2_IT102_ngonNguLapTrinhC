#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Selection Sort
int selectionSort(int a[], int n) {
    int swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            int temp = a[i];
            a[i] = a[minIdx];
            a[minIdx] = temp;
            swaps++;
        }
    }
    return swaps;
}

// Bubble Sort
int bubbleSort(int a[], int n) {
    int swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swaps++;
            }
        }
    }
    return swaps;
}

// Insertion Sort
int insertionSort(int a[], int n) {
    int swaps = 0;
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
            swaps++;
        }
        a[j + 1] = key;
    }
    return swaps;
}

// Hàm copy mảng
void copyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++) dest[i] = src[i];
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int *arr = (int*)malloc(n * sizeof(int));
    printf("Nhap mang: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    // Copy mảng để so sánh
    int *arr1 = (int*)malloc(n * sizeof(int));
    int *arr2 = (int*)malloc(n * sizeof(int));
    int *arr3 = (int*)malloc(n * sizeof(int));
    copyArray(arr, arr1, n);
    copyArray(arr, arr2, n);
    copyArray(arr, arr3, n);

    // Đo thời gian và số lần hoán đổi
    clock_t start, end;
    double timeSel, timeBub, timeIns;

    start = clock();
    int swapsSel = selectionSort(arr1, n);
    end = clock();
    timeSel = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    int swapsBub = bubbleSort(arr2, n);
    end = clock();
    timeBub = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    int swapsIns = insertionSort(arr3, n);
    end = clock();
    timeIns = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nSo lan hoan doi:\n");
    printf("Selection Sort: %d\n", swapsSel);
    printf("Bubble Sort: %d\n", swapsBub);
    printf("Insertion Sort: %d\n", swapsIns);

    printf("\nThoi gian chay:\n");
    printf("Selection Sort: %.6f giay\n", timeSel);
    printf("Bubble Sort: %.6f giay\n", timeBub);
    printf("Insertion Sort: %.6f giay\n", timeIns);

    // Test với mảng lớn 10.000 phần tử ngẫu nhiên
    int bigN = 10000;
    int *bigArr = (int*)malloc(bigN * sizeof(int));
    for (int i = 0; i < bigN; i++) bigArr[i] = rand() % 100000;

    int *b1 = (int*)malloc(bigN * sizeof(int));
    int *b2 = (int*)malloc(bigN * sizeof(int));
    int *b3 = (int*)malloc(bigN * sizeof(int));
    copyArray(bigArr, b1, bigN);
    copyArray(bigArr, b2, bigN);
    copyArray(bigArr, b3, bigN);

    start = clock();
    selectionSort(b1, bigN);
    end = clock();
    printf("\nSelection Sort voi 10000 phan tu: %.6f giay\n", (double)(end - start) / CLOCKS_PER_SEC);

    start = clock();
    bubbleSort(b2, bigN);
    end = clock();
    printf("Bubble Sort voi 10000 phan tu: %.6f giay\n", (double)(end - start) / CLOCKS_PER_SEC);

    start = clock();
    insertionSort(b3, bigN);
    end = clock();
    printf("Insertion Sort voi 10000 phan tu: %.6f giay\n", (double)(end - start) / CLOCKS_PER_SEC);

    free(arr); free(arr1); free(arr2); free(arr3);
    free(bigArr); free(b1); free(b2); free(b3);

    return 0;
}