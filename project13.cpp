//Tuan6Bai 13: Tính tiền điện

/*
Tác giả: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 26/09/2024
Công dụng mục đích: Tính tiền điện
*/
#include <iostream>
using namespace std;
int main() {
	int x, a, b, c, d;
	cin >> x >> a >> b >> c >> d;
	long long tiendien = 0;
	if (x <= 50) {
	    tiendien=x * a;
	}
	else if (x <= 100) {
		tiendien = 50 * a + (x - 50) * b;
	}
	else if (x <= 150) {
		tiendien = 50 * a + 50 * b + (x - 100) * c;
	}
	else {
		tiendien = 50 * a + 50 * b + 50 * c + (x - 150) * d;
}
	cout << tiendien << endl;
	return 0;
}