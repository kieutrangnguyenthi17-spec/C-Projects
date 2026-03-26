//Tuan6Bai: Nhỏ nhất và lớn nhất

/*
Tác giả: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 23/09/2024
Công dụng mục đích: Nhỏ nhất và lớn nhất
*/
#include <iostream>
using namespace std;
int main() {
	int a, b, c;
	cin >> a >> b >> c;
	int max = a;
	int min = a;
	max = (a > b) ? a : b;   
	max = (max < c) ? c : max;
	min = (a < b) ? a : b;
	min = (min < c) ? a : min;
	cout << min << " " << max;
	return 0;
}
