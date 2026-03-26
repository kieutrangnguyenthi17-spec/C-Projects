//tuan06bai4 Tính tiền điện

/*
Tác giả: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:23/09/2024
công dụng mục đích: Tính tiền điện
*/

#include <iostream>
#include <math.h>
using namespace std;

int main() {
	double long sodien;
	double long sotien;
	double long giatien1 = 1.678;
	double long giatien2 = 1.734;
	double long giatien3 = 2.014;
	double long giatien4 = 2.536;
	double long giatien5 = 2.834;
	double long giatien6 = 2.927;
	cout << "Nhap so dien tieu thu: ";
	cin >> sodien;
	if (sodien <= 50) {
		sotien = sodien * giatien1;
	}
	else if (sodien <= 100) {
		sotien = giatien1 * 50 + (sodien - 50) * giatien2;
	}
	else if (sodien <= 200) {
		sotien = 50 * giatien1 + 100 * giatien2;
	}
	else if (sodien <= 300) {
		sotien = 50 * giatien1 + 100 * giatien2 + (sodien - 150) * giatien3;
	}
	else if (sodien <= 400) {
		sotien = 50 * giatien1 + 100 * giatien2 + 200 * giatien3 + (sodien - 350) * giatien4;
	}
	else if (sodien <= 500) {
		sotien = 50 * giatien1 + 100 * giatien2 + 200 * giatien3 + 400 * giatien4 + (sodien - 750) * giatien5;
	}
	{
		sotien = 50 * giatien1 + 100 * giatien2 + 200 * giatien3 + 400 * giatien4 + 500 * giatien5 + (sodien - 1250) * giatien6;
	}
	cout << sotien << "VND"; 
		return 0;
}
