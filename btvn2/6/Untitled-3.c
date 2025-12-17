// Chương trình hoàn chỉnh: Đảo ngược mảng sử dụng main(), có comment chi tiết từng dòng

// Hàm reverseArray dùng include để kiểm tra phần tử, có giải thích từng dòng
function reverseArray(arr) {
    // Kiểm tra arr có phải là mảng không; nếu không thì trả về mảng rỗng
    if (!Array.isArray(arr)) return [];
    // Nếu arr không chứa bất kỳ phần tử nào, trả về chính mảng đó (không cần đảo)
    if (arr.length === 0) return arr;
    // Sử dụng slice() để tạo bản sao, reverse() để đảo ngược, không ảnh hưởng mảng gốc
    let reversed = arr.slice().reverse();
    // Ví dụ sử dụng includes: kiểm tra xem phần tử 5 có trong mảng sau khi đảo không
    if (reversed.includes(5)) {
        console.log("Mảng đảo ngược có chứa số 5.");
    } else {
        console.log("Mảng đảo ngược không chứa số 5.");
    }
    // Trả về mảng đảo ngược
    return reversed;
}

// Hàm nhập mảng từ prompt (hoặc thay bằng tham số khi chạy node)
function inputArray() {
    // Sử dụng prompt để lấy chuỗi các số, cách nhau bằng phẩy
    let input = "";
    if (typeof prompt === 'function') {
        input = prompt("Nhập các phần tử, cách nhau bằng dấu phẩy:");
    } else {
        // Node.js: đọc từ dòng lệnh (giả lập input)
        const readlineSync = require('readline-sync');
        input = readlineSync.question("Nhập các phần tử, cách nhau bằng dấu phẩy: ");
    }
    // Nếu người dùng không nhập gì, trả về mảng rỗng
    if (!input) return [];
    // Chuyển input thành mảng số nguyên
    return input.split(',').map(item => Number(item.trim()));
}

// Hàm main cho toàn bộ chương trình
function main() {
    // Nhập mảng từ người dùng
    const arr = inputArray();
    // Hiển thị mảng nguyên thủy ra console
    console.log("Mảng ban đầu:", arr);
    // Đảo ngược mảng, kết hợp hàm reverseArray đã tối ưu và có kiểm tra includes
    const reversed = reverseArray(arr);
    // In ra mảng đã đảo ngược
    console.log("Mảng sau khi đảo ngược:", reversed);
}

// Gọi hàm main để chạy chương trình
main();




