//Tuan6bai2: Tìm max

/*
Tác giả : Nguyễn Thị Kiều Trang
Mã số:24133064
Ngày cập nhật cuối: 23/09/2024
Công dụng mục đích: Tìm max
*/

#include <iostream>
#include <math.h>    // thư viện chứa các hàm toán học


using namespace std;

int main()
{  // begin
   //Các câu lệnh (statements) đặt ở đây...
	int a, b, c, max;
	cout << "Nhap so thu nhat:";
	cin >> a;
	cout << "Nhap so thu hai:";
	cin >> b;
	cout << "Nhap so thu ba:";
	cin >> c;
	//tìm max
	max = (a > b) ? a : b;   //phép toán 3 ngôi
	max = (max < c) ? c : max;
	//in kết quả
	cout << "Gia tri lon nhat:" << max << endl;
	int m = pow(a, b);
}   //end