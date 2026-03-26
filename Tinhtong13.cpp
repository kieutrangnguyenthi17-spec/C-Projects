//Tuần 7 Bài Tính tổng
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:04/10/2024
Công dụng mục đích: tính tổng S=1*1+2*2+3*3+...+n*n
*/
#include <iostream>
using namespace std;
int main() {
	int i, n, S = 0;
	cout << "Nhap n:";
	cin >> n;
	for (i = 1; i <= n; i++)
	{
		S += i*i;
	}
	cout << S << endl;
	return 0;
}