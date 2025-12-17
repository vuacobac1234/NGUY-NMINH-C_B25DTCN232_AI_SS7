// Chương trình hoàn chỉnh kiểm tra số nguyên tố và giải thích lỗi sai ban đầu

#include <stdio.h>

// Hàm kiểm tra số nguyên tố
int isPrime(int n) {
    if (n < 2) return 0; // Số nhỏ hơn 2 không phải là số nguyên tố
    for (int i = 2; i * i <= n; i++) { // Duyệt tới căn bậc hai của n để tối ưu
        if (n % i == 0) return 0;      // Nếu tìm thấy ước số, không phải số nguyên tố
    }
    return 1; // Nếu không có ước số nào, là số nguyên tố
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("%d la so nguyen to.\n", n);
    else
        printf("%d khong phai la so nguyen to.\n", n);

    /*
    Giải thích lỗi sai ban đầu:
    - Vòng lặp duyệt tới i <= n, điều này khiến n luôn chia hết cho chính nó ở i = n.
    - Đúng ra chỉ cần xét tới căn bậc hai của n (i * i <= n) để tối ưu.
    - Thiếu kiểm tra n < 2 (số bé hơn 2 không phải nguyên tố).
    */
    return 0;
}
// Đoạn mã được ghi nhận bổ sung (ghi lại những gì đã làm và thay đổi):
/*
Những gì đã tạo ra và chỉnh sửa:
- Xây dựng hàm isPrime(n) để kiểm tra số nguyên tố, sửa lỗi duyệt vòng lặp đến i <= n thành i * i <= n.
- Thêm kiểm tra n < 2 trong hàm isPrime để loại bỏ các số không phải là số nguyên tố.
- In kết quả kiểm tra ra màn hình.

*/

