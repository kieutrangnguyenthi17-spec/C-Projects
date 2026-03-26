//Tuan08_codevecaythong
/*
Thí sinh:Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:13/10/2024
Công dụng mục đích: Vẽ cay thong
*/
#include <iostream>
using namespace std;
int main()
{
	int n, i;
	cout << "Nhap chieu cao cua cay thong:";
	cin >> n;
	for (i = 0; i < n; i++)
	{

		for (int j = 0; j < n - i - 1; j++)
		{
			cout << " ";
		}
		for (int j = 0; j < i * 2 + 1; j++)
		{
			cout << "*";
		}
		cout << endl;
	}

	for (int i = 1; i <= n / 3; i++) {
		for (int j = 0; j < n - 1; j++)
		{
			cout << " ";
		}
		cout << "*" << endl;
	}
	return 0;
}



