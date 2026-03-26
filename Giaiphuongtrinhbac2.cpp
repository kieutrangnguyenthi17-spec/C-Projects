//Tuan07 Bài Giải phương trình bậc 2

/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật: 04/10/2024
Công dụng, mục đích: Giải phương trình bậc 2
*/
#include <iostream>
using namespace std;
int main() {
	long double a, b, c, x1, x2, x;
	cout << "Nhap a";
	cin >> a;
	cout << "Nhap b";
	cin >> b;
	cout << "Nhap c";
	cin >> c;
	long double D = b * b + 4 * a * c;
	if (D == 0) {
		x = -b / (2 * a);
		cout << "Phuong trinh co 1 nghiem " << " " << x;
	}
	else if (D > 0) {
		x1 = (-b + sqrt(D)) / 2 * a;
		x2 = (-b - sqrt(D)) / 2 * a;
		cout << "Phuong trinh co 2 nghiem don " << " " << x1 << " " << x2;
	}
	else{ cout << "Phuong trinh vo nghiem";
	}
return 0;

}