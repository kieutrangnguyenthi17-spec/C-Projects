//Tuan07 Bài Kiểm tra tam giác
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật: 04/10/2024
Công dụng, mục đích: Kiểm tra tam giác
*/
#include <iostream>
using namespace std;
int main() {
	int a, b, c;
	cout << "Nhap a:";
	cin >> a;
	cout << "Nhap b:";
	cin >> b;
	cout << "Nhap c:";
	cin >> c;
	if (a + b > c && b + c > a && a + c > b) {
		cout << "Day la 3 canh cua 1 tam giac"<<endl;
	}
	else {
		cout << "Day khong phai la 3 canh cua 1 tam giac"<<endl;
	}
	return 0;
}