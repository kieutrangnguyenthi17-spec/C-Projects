//Tuan07 Bài Tìm số lớn nhất
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật: 03/10/2024
Công dụng, mục đích: Tìm số lớn nhất trong bốn số
*/
#include <iostream>
#include<math.h>
using namespace std;
int main() {
	int a, b, c, d;
	cout << "Nhap a:";
	cin >> a;
	cout << "Nhap b:";
	cin >> b;
	cout << "Nhap c:";
	cin >> c;
	cout << "Nhap d:";
	cin >> d;
	int max = a;
	if (max < b)
		max = b;
    if (max < c)
		max = c;
	if (max < d)
		max = d;
	cout << max << endl;
	return 0;


}