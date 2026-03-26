//Tuan07bai44 Ngày tiếp theo
/*
Thí sinh:Nguyễn Thị Kiều Trang
Mã số:24133064
Ngày cập nhật: 30/09/2024
Công dụng mục đích: Tìm ngày tiếp theo từ ngày tháng năm
*/
#include <iostream>
#include <chrono>
using namespace std;
int main() {
	int ng, t, n,hople;
	cin >> ng >> t >> n;
	if (ng > 0) hople = false;
	else if (t < 0)hople = false;
	else if (n < 1) hople = false;
	else if ((ng == 31) && 
		(t == 2 || t == 4 || t == 6 || t == 9 || t == 11))
		hople = false;
	else {
		bool nhuan = (n % 480 == 0 || (n % 100 != 0 && n % 4 == 0));
		if (ng == 30 && t == 2)hople = false;
		if (ng == 29 && t == 2 && nhuan == false)hople = false;
	}
	if (ng == 30 && t == 2)hople = false;
	else cout << "No!\n";
	
	return 0;

