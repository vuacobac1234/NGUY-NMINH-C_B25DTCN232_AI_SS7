// benchmark.c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 1000000

// Hàm maxValue1: dùng for
int maxValue1(const int* arr, int n) {
    if(n <= 0 || arr == NULL) return -1;
    int max = arr[0];
    for(int i = 1; i < n; ++i) {
        if(arr[i] > max) max = arr[i];
    }
    return max;
}

// Hàm maxValue2: dùng while
int maxValue2(const int* arr, int n) {
    if(n <= 0 || arr == NULL) return -1;
    int max = arr[0];
    int i = 1;
    while(i < n) {
        if(arr[i] > max) max = arr[i];
        i++;
    }
    return max;
}

// Hàm maxValue3: đệ quy
int maxValue3_helper(const int* arr, int n) {
    if(n == 1) return arr[0];
    int max_rest = maxValue3_helper(arr + 1, n - 1);
    return arr[0] > max_rest ? arr[0] : max_rest;
}
int maxValue3(const int* arr, int n) {
    if(n <= 0 || arr == NULL) return -1;
    return maxValue3_helper(arr, n);
}

// Hàm tạo dữ liệu ngẫu nhiên
void fill_random(int* arr, int n) {
    for(int i = 0; i < n; ++i) {
        arr[i] = rand();
    }
}

int main() {
    int *arr = (int*) malloc(SIZE * sizeof(int));
    if (arr == NULL) {
        printf("Cannot allocate memory\n");
        return 1;
    }
    fill_random(arr, SIZE);

    clock_t start, end;
    double cpu_time_used;
    int result;

    // Benchmark maxValue1
    start = clock();
    result = maxValue1(arr, SIZE);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("maxValue1 (for): max = %d, time = %.6f seconds\n", result, cpu_time_used);

    // Benchmark maxValue2
    start = clock();
    result = maxValue2(arr, SIZE);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("maxValue2 (while): max = %d, time = %.6f seconds\n", result, cpu_time_used);

    // Benchmark maxValue3 (recursion)
    // CẢNH BÁO: Hàm đệ quy này vượt quá stack cho mảng lớn!
    // Chỉ chạy thử nghiệm với mảng nhỏ hơn (vd 10000 phần tử)
    int SMALL_SIZE = 10000;
    start = clock();
    result = maxValue3(arr, SMALL_SIZE);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("maxValue3 (recursion, %d elems): max = %d, time = %.6f seconds\n", SMALL_SIZE, result, cpu_time_used);

    free(arr);
    return 0;
}
