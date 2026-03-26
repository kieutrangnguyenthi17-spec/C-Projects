//tuan6bai3 Giải phương trình bậc 1

/*
Tác giả: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật cuối: 23/09/2024
công dụng mục đích: Giải phương trình bậc 1
*/
#include <iostream>
#include <math.h>

using namespace std;

int main()
{    //begin
	int a, b,x ;
	cout << "Nhap he so a:";
	cin >> a;
	cout << "Nhap he so b:";
	cin >> b;
	if (a == 0)
	{
		if (b == 0)cout << "PT co vo so nghiem!\n";
		else cout << "PT vo nghiem!\n";
	}
	else
	{
		x = -b / a;
		cout << "PTco 1 nghiem don x =" << x << endl;
	}
}
