//Tuần 7 Bài Tính tích
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:04/10/2024
Công dụng mục đích: tính tích 
*/
#include <iostream>
using namespace std;
int main() {
	int i, n, T = 1;
	cout << "Nhap n:";
	cin >> n;
	for (i = 1; i <= n; i++)
	{
		T*= i;
	}
	cout << T << endl;
	return 0;
}