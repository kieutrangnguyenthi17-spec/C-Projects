//Tuan06bai8 Số nguyên tố

/*
Thí Sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 26/09/2024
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
		cout << "NO";
		return 0;
	}
	else for (int i = 2; i <= sqrt(n); i++)
		if (n % i == 0)
			Dem = Dem + 1;
	if (Dem == 0) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}

	return 0;
}