//Tuan6Bai7 Diện tích hình tròn

/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 26/09/2024
Công dụng mục đích: tính diện tích hình tròn
*/
#include <iostream>
#include<iomanip>
using namespace std;
int main() {
	long double R, pi = 3.14;
	cin >> R;
	cout << fixed << setprecision(2);
	cout << R * R * pi;
	return 0;
}