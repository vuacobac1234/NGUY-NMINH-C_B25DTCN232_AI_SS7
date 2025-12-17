#include <stdio.h> // Thư viện cho các hàm nhập xuất chuẩn

// Hàm tính giai thừa của số nguyên dương n
int giaiThua(int n) { // Định nghĩa hàm giaiThua nhận tham số là số nguyên n
    int ketQua = 1;           // Khởi tạo biến ketQua với giá trị 1, sẽ dùng để lưu kết quả giai thừa
    for (int i = 1; i <= n; i++) { // Vòng lặp từ 1 đến n
        ketQua *= i;          // Nhân ketQua với i ở mỗi lượt lặp (tính tích liên tiếp)
    }
    return ketQua;            // Trả về giá trị giai thừa vừa tính được
}

int main() {                  // Hàm main, điểm bắt đầu thực thi chương trình
    int n;                    // Khai báo biến nguyên n để lưu giá trị nhập vào từ bàn phím
    printf("nhap so nguyen duong: "); // In ra màn hình dòng thông báo yêu cầu người dùng nhập số nguyên dương
    scanf("%d", &n);          // Đọc số nguyên do người dùng nhập từ bàn phím và lưu giá trị vào biến n
    if (n < 0) {              // Kiểm tra nếu n nhỏ hơn 0
        printf("vui long nhap so nguyen duong!\n"); // Nếu n nhỏ hơn 0 thì in ra thông báo lỗi
    } else {                  // Trường hợp n là số không âm
        printf("giai thua cua %d la: %d\n", n, giaiThua(n)); // In kết quả giai thừa của n ra màn hình
    }
    return 0;                 // Kết thúc chương trình trả về mã 0 cho hệ điều hành
}
