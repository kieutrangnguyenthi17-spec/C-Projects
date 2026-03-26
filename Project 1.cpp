//Tuan6Bai: chương trình tính tổng

/*
Tác giả: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 23/09/2024
Công dụng mục đích: Tính tổng mẫu
*/

//Phần 1 : Khai báo tiền xử lí ( pre-processors)
#include <iostream>
#include <math.h>

//Phần 2: Khai báo toàn cục (global declarations)
//Có thể là hằng, biến, hàm, không gian tên...
using namespace std;

//Phần 3: hàm main() - thân chương trình chính
int main() {
    //begin
    int total, qty, price;
    //Nhập số lượng, đơn giá
    cin >> qty;
    cin >> price;
    //Tính tổng
    total = qty * price;
    //Xuất kết quả
    cout << total << endl;
    return 0;
}