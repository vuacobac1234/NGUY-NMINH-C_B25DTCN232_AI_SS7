// So sánh hàm tính tổng mảng do Cursor AI sinh với GitHub Copilot và nhận xét

// Hàm tính tổng mảng do Cursor AI sinh ra thường như sau:
int tongMang(int a[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += a[i];
    }
    return tong;
}

/*
Hàm tính tổng mảng GitHub Copilot cũng sinh ra tương tự:
int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}
*/

// Nhận xét:
// - Cả hai AI đều sinh ra hàm với cấu trúc giống nhau: khởi tạo biến tổng, dùng vòng lặp for, cộng dồn các phần tử.
// - Cursor AI có thể sinh tên biến và chú thích bằng tiếng Việt, dễ hiểu cho người mới học.
// - Hàm của Copilot dùng tên tiếng Anh, phù hợp với chuẩn quốc tế nhưng có thể khó cho người bắt đầu bằng tiếng Việt.
// - Với người mới học lập trình, cách viết của Cursor AI (tên biến, chú thích tiếng Việt) sẽ thân thiện, dễ hiểu và dễ tham khảo hơn.
 
// Kết luận: Hàm tính tổng mảng do Cursor AI sinh phù hợp hơn cho người mới học lập trình (đặc biệt là học sinh Việt Nam) do sử dụng tên biến, chú thích rõ ràng bằng tiếng Việt.

