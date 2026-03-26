//Tuần 12
/*
Họ và tên: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm:25/11/2024
Công dụng: Bài tập từ 1 đến 5
*/
//Bài 5
#include <iostream>
using namespace std;

bool ktratamgiac(int a, int b, int c) {
    return (a + b > c && a + c > b && b + c > a);
}

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    if (ktratamgiac(a, b, c)) {
        if (a == b && b == c) {
            cout << "Deu";
        }
        else if (a * a + b * b == c * c || b * b + c * c == a * a || a * a + c * c == b * b) {
            cout << "Vuong";
        }
        else if (a == b || b == c || a == c) {
            cout << "Can";
        }
        else {
            cout << "Thuong"; 
        }
    }
    else {
        cout << "khong phai tam giac";
    }
    return 0;
}
