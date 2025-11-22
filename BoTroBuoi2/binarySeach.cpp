int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2; // tránh tràn số
        if (a[mid] == x) {
            return mid; // trả về vị trí tìm thấy
        }
        else if (a[mid] < x) {
            left = mid + 1; // tìm bên phải
        }
        else {
            right = mid - 1; // tìm bên trái
        }
    }
    return -1; // không tìm thấy
}

