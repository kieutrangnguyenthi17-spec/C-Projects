//Tuần 12
/*
Thí sinh: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm: 25/11/2024
Công dụng: Bài tập 11-15
Bài 11 Viết chương trình nhập vào một ma trận vuông M cấp NxN.
Tìm và in ra màn hình giá trị chẵn nhỏ nhất có trong ma trận
*/
#include <iostream>
#include <limits.h>
using namespace std;
void Nhapmt(int a[][100], int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
}
int timGiaTriChanNhoNhat(int a[][100], int n)
{
	int minChan = INT_MAX;
	bool CoGiaTriChan = false; 
	for (int i = 0; i < n; i++)
	{ 
		for (int j = 0; j < n; j++)
		{
			if (a[i][j] % 2 == 0 && a[i][j] < minChan)
			{
				minChan = a[i][j]; CoGiaTriChan = true; 
			} 
		}
	}
	if (!CoGiaTriChan) 
	{ 
		return -1; 
	}
	return minChan; 
}
int main() {
	int n;
	int a[100][100];
	cin >> n;
	Nhapmt(a, n);
	int minChan = timGiaTriChanNhoNhat(a, n); 
	if (minChan != -1)
	{ 
		cout << "Gia tri chan nho nhat trong ma tran la: " << minChan << endl; 
	}
	else {
		cout << "Ma tran khong co gia tri chan" << endl;
	} 
	return 0;
}

