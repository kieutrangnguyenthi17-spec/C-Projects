//Tuan07 Bài Kiểm tra loại tam giác
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật: 04/10/2024
Công dụng, mục đích: Kiểm tra loại tam giác
*/
#include <iostream>
#include<math.h>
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
		if (a == b && b == c) {
			cout << "Day la 1 tam giac deu" << endl;
		}
		else if (a == b || a == c || b == c) {
			cout << "Day la 1 tam giac can" << endl;
		}
		else if ((a*a + b*b) == (c*c) || (b*b + c*c) == (a*a) || (a*a+ c*c) == (b*b) && a == b || a == c || b == c)
		{
			cout << "Day la 1 tam giac vuong can" << endl;
		}
		else if ((a * a + b * b) == (c * c) || (b * b + c * c) == (a * a) || (a * a + c * c) == (b * b))
		{
			cout << "Day la 1 tam giac vuong" << endl;
		}
		else {
			cout << "Day la 1 tam giac thuong" << endl;
		}
	}
	else {
		cout << "Day khong phai la 1 tam giac" << endl;
	}
	return 0;
}