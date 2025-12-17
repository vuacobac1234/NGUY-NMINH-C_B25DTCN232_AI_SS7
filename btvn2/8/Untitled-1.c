
// Trong project này, không có hàm nào tên là maxValue, chỉ có các hàm sumArray (sumArray_for, sumArray_while, sumArray_recursion) để tính tổng mảng. Tuy nhiên, nếu cần triển khai hàm maxValue (tìm giá trị lớn nhất trong mảng), chúng ta nên viết một hàm chuẩn duy nhất thay vì nhiều biến thể như với sumArray. 
// Dưới đây là ví dụ một hàm chuẩn maxValue đã bổ sung kiểm tra n <= 0 hoặc arr == NULL:

#ifndef UTILS_H
#define UTILS_H

int sumArray_for(const int* arr, int n);
int sumArray_while(const int* arr, int n);
int sumArray_recursion(const int* arr, int n);

// Hàm chuẩn duy nhất để tìm giá trị lớn nhất trong mảng
int maxValue(const int* arr, int n);

#endif

#include "utils.h"

int sumArray_for(const int* arr, int n) {
    if (n <= 0 || arr == NULL) return 0;
    int sum = 0;
    for(int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}

int sumArray_while(const int* arr, int n) {
    if (n <= 0 || arr == NULL) return 0;
    int sum = 0;
    int i = 0;
    while(i < n) {
        sum += arr[i];
        i++;
    }
    return sum;
}

int sumArray_recursion(const int* arr, int n) {
    if (n <= 0 || arr == NULL) return 0;
    if(n == 1) return arr[0];
    return arr[0] + sumArray_recursion(arr + 1, n - 1);
}

// Hàm chuẩn duy nhất để tìm giá trị lớn nhất trong mảng
int maxValue(const int* arr, int n) {
    if (n <= 0 || arr == NULL) return -1; // Trả về -1 nếu lỗi tham số
    int max = arr[0];
    for(int i = 1; i < n; ++i) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

#include <stdio.h>
#include "utils.h"

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sum1 = sumArray_for(arr, n);
    int sum2 = sumArray_while(arr, n);
    int sum3 = sumArray_recursion(arr, n);

    int max = maxValue(arr, n);

    printf("Sum using for loop: %d\n", sum1);
    printf("Sum using while loop: %d\n", sum2);
    printf("Sum using recursion: %d\n", sum3);
    printf("Max value in array: %d\n", max);

    // Kiểm tra các trường hợp đặc biệt
    printf("sumArray_for(NULL, 5) = %d\n", sumArray_for(NULL, 5));
    printf("sumArray_for(arr, 0) = %d\n", sumArray_for(arr, 0));
    printf("maxValue(NULL, 5) = %d\n", maxValue(NULL, 5));
    printf("maxValue(arr, 0) = %d\n", maxValue(arr, 0));

    return 0;
}

// Đề xuất: Chỉ nên viết duy nhất 1 hàm maxValue dùng vòng lặp for như ví dụ trên, vì code ngắn gọn, dễ hiểu, hiệu suất tốt và không cần thêm các biến thể khác như dùng while hay recursion cho tác vụ này.

