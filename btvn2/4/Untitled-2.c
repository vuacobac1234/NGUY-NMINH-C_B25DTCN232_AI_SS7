#include <stdio.h>

// Hàm tính tổng của một mảng các số nguyên
int sumArray(int arr[], int n) {
    int sum = 0; // Khởi tạo biến tổng
    for (int i = 0; i < n; sum += arr[i++]); // Duyệt từng phần tử và cộng vào sum
    return sum; // Trả về tổng cuối cùng
}

int main() {
    int arr[] = {1, 2, 3, 4, 5}; // Khởi tạo mảng ví dụ
    int n = sizeof(arr) / sizeof(arr[0]); // Tính số phần tử mảng
    int tong = sumArray(arr, n); // Gọi hàm tính tổng cho mảng
    printf("Tong cac phan tu trong mang la: %d\n", tong); // In kết quả
    return 0;
}

