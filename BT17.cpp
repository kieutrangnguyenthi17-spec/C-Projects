//Tuần 12
/*
Thí sinh: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm:25/11/2024
Công dụng:Bài 16-20
Bài 17 Viết chương trình nhập vào 1 chuỗi ký tự bất kỳ có độ dài tối đa 255 ký tự. 
Tính và in ra màn hình tổng tất cả các số nguyên dương có trong chuỗi.
*/
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int tinhTongSoNguyenDuong(const char* str) {
    int sum = 0;
    int number = 0;
    bool isNegative = false; 
    for (int i = 0; i < strlen(str); i++) {
        if (isdigit(str[i])) {
            number = number * 10 + (str[i] - '0');
        }
        else if (str[i] == '-') {
            isNegative = true; 
        }
        else {
            if (number != 0) {
                if (!isNegative) { 
                    sum += number;
                }
                number = 0;
                isNegative = false;
            }
        }
    }

    if (number != 0 && !isNegative) {
        sum += number;
    }
    return sum;
}
int main() {
    char str[256];
    cout << "Nhap chuoi ky tu: ";
    cin.getline(str, 256);

    int kq = tinhTongSoNguyenDuong(str);
    cout << "Tong tat ca cac so nguyen duong co trong chuoi la: " << kq << endl;
    return 0;
}