//Tuần 12
/*
Thí sinh: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm:25/11/2024
Công dụng:Bài 16-20
Bài 19 Viết chương trình nhập vào 1 chuỗi ký tự bất kỳ có độ dài tối đa 255 ký tự. 
Tìm và in ra TỪ dài nhất trong chuỗi.
Trường hợp có nhiều từ dài nhất bằng nhau thì in ra từ đầu tiên.
*/
#include <iostream>
#include <cstring>
#include <string>

using namespace std;

void timTuDaiNhat(const char* str, char* tuDaiNhat) {
    int maxdodai = 0;
    int dodai = 0;
    const char* start = str;

    while (*str != '\0') {
        if (*str == ' ' || *str == '\t' || *str == '\n') {
            if (dodai > maxdodai) {
                maxdodai = dodai;
                strncpy_s(tuDaiNhat, 256, start, dodai);
                tuDaiNhat[dodai] = '\0';
            }
            dodai = 0;
            start = str + 1;
        }
        else {
            if (dodai == 0) {
                start = str;
            }
            dodai++;
        }
        str++;
    }

    if (dodai > maxdodai) {
        strncpy_s(tuDaiNhat, 256, start, dodai);
        tuDaiNhat[dodai] = '\0';
    }
}

int main() {
    char str[256];
    cout << "Nhap chuoi ky tu: ";
    cin.getline(str, 256);

    char tuDaiNhat[256];
    timTuDaiNhat(str, tuDaiNhat);

    if (strlen(tuDaiNhat) > 0) {
        cout << "Tu dai nhat trong chuoi la: " << tuDaiNhat << endl;
    }
    else {
        cout << "Khong co tu trong chuoi." << endl;
    }

    return 0;
}
