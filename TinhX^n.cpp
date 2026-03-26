//Tuần 7 Bài Tính tích
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:04/10/2024
Công dụng mục đích: tính T=X^n
*/
#include <iostream>
using namespace std;
int main() {
	int n, x, i;
	long T = 1;
	cout << "Nhap x:";
	cin >> x;
	cout << "Nhap n:";
	cin >> n;
	for (i = 1; i <= n; i++)
		T *= x;
	cout << T;
	return 0;
}
