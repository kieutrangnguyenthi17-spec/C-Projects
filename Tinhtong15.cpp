//Tuần 7 Bài Tính tổng
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:04/10/2024
Công dụng mục đích: tính tổng S=1/(1*2)+1/(2*3)+1/(3*4)+...+1/(n*(n+1))
*/
#include <iostream>
using namespace std;
int main() {
	long double i, n, S = 0;
	cout << "Nhap n:";
	cin >> n;
	for (i = 1; i <= n; i++)
	{
		S += 1/(i*(i+1));
	}
	cout << S << endl;
	return 0;
}