//Tuần 7 Bài Số nguyên tố

/*
Thí Sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 03/10/2024
Công dụng mục đích: Số nguyên tố
*/
#include <iostream>
#include <math.h>
using namespace std;
int main() {
	int n, i, Dem;
	cin >> n;
	Dem = 0;
	if (n <= 1) {
		cout << "Day khong phai la so nguyen to";
		return 0;
	}
	else for (int i = 2; i <= sqrt(n); i++)
		if (n % i == 0)
			Dem = Dem + 1;
	if (Dem == 0) {
		cout << "Day la so nguyen to";
	}
	else {
		cout << "Day khong phai la so nguyen to";
	}

	return 0;
}