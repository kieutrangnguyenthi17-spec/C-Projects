//Tuần 12
/*
Họ và tên: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm:25/11/2024
Công dụng: Bài tập từ 6 đến 10
Bài 7 Viết chương trình nhập vào một mảng số nguyên a gồm n phần tử. 
Tìm và in ra phần tử có tổng các chữ số lớn nhất.
Trường hợp có nhiều phần tử có tổng các chữ số lớn nhất bằng nhau thì in ra phần tử xuất hiện cuối cùng.*/
#include <iostream>
#include <cmath>
using namespace std;
void Nhapmang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}
int TongChuSo(int n) {
    int sum = 0;
    while (n != 0) {
        sum += abs(n % 10); 
        n /= 10; 
    }
    return sum;
}
int Timphantutonglonnhat(int a[], int n)
{
    int maxsum = -1;
    int ptmax = -1;
    for (int i = 0; i < n; i++) {
        int sum = TongChuSo(a[i]);
        if (sum>maxsum ) {
            maxsum = sum;
            ptmax = a[i];

        }
    }
    return ptmax;
}
int main() {1
    int n;
    int a[100];
    cin >> n;
    Nhapmang(a, n);
    int KQ = Timphantutonglonnhat(a, n);
    cout << KQ << endl;
    return 0;
}
