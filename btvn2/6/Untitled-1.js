// Hàm đảo ngược mảng, đã tối ưu và có giải thích từng dòng
function reverseArray(arr) {
    // Kiểm tra nếu arr không phải là mảng, trả về mảng rỗng
    if (!Array.isArray(arr)) return [];
    // Sử dụng slice để tạo bản sao, reverse để đảo ngược mảng mà không ảnh hưởng đến mảng gốc
    return arr.slice().reverse();
}

// Hàm nhập mảng từ người dùng
function inputArray() {
    let input = "";
    // Kiểm tra môi trường có hàm prompt không (dùng trên trình duyệt)
    if (typeof prompt === "function") {
        input = prompt("Nhập các phần tử của mảng, cách nhau bằng dấu phẩy: ");
    } else {
        // Node.js: dùng readline-sync để nhập
        const readlineSync = require('readline-sync');
        input = readlineSync.question("Nhập các phần tử của mảng, cách nhau bằng dấu phẩy: ");
    }
    // Nếu không nhập gì, trả về mảng rỗng
    if (!input) return [];
    // Tách chuỗi thành mảng, loại bỏ khoảng trắng và chuyển sang số
    return input.split(",").map(item => Number(item.trim()));
}

// Hàm main điều khiển chương trình
function main() {
    // Nhập mảng từ người dùng
    const arr = inputArray();
    // Hiển thị mảng ban đầu
    console.log("Mảng ban đầu:", arr);
    // Đảo ngược mảng bằng hàm reverseArray
    const reversed = reverseArray(arr);
    // Hiển thị mảng đã đảo ngược
    console.log("Mảng sau khi đảo ngược:", reversed);
}

// Gọi hàm main để chạy chương trình
main();

