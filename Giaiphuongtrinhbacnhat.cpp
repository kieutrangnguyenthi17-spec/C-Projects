//Tuan07 Bài Giải phương trình ax+b=0
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật: 04/10/2024
Công dụng, mục đích: Giải phương trình ax+b=0
*/
#include <iostream>
using namespace std;
int main() {
    long double a, b;
	long double x;
	cout << "Nhap a va b:";
	cin >> a >> b;
	if (a !=0) {
		x = -b / a;
		cout << "Phuong trinh co nghiem la:" << " " << x;
	}
	else cout << "Phuong trinh vo nghiem";
	return 0;
}