//Tuần 12
/*
Thí sinh: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm: 25/11/2024
Công dụng: Bài tập 11-15
Bài 14 Viết chương trình nhập vào một ma trận vuông M cấp NxN. 
Tìm và in ra màn hình dòng có tổng các số chẵn lớn nhất, đồng thời cho biết tổng lớn nhất đó bằng bao nhiêu.
*/
#include <iostream>
using namespace std;
void Nhapmt(int a[][100], int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
}
int tinhTongChan(int a[], int n) 
{ 
	int sum = 0; 
	for (int i = 0; i < n; i++) 
	{ 
		if (a[i] % 2 == 0)
		{
			sum += a[i];
		} 
	} 
	return sum;
} 
void timDongTongChanLonNhat(int a[][100], int n, int& dongMax, int& tongMax) 
{ 
	tongMax = -1;
	for (int i = 0; i < n; i++)
	{ 
		int tong = tinhTongChan(a[i], n);
		if (tong > tongMax) 
		{ 
			tongMax = tong; 
			dongMax = i;
		} 
	} 
}
int main() {
	int n;
	int a[100][100];
	cin >> n;
	Nhapmt(a, n);
	int dongMax, tongMax;
	timDongTongChanLonNhat(a, n, dongMax, tongMax); 
	if (tongMax != -1) 
	{ 
		cout << "Dong co tong cac so chan lon nhat la: " << dongMax + 1 << endl;
		cout << "Tong lon nhat do bang: " << tongMax << endl;
	}
	else 
	{ 
		cout << "Khong co so chan trong ma tran" << endl;
	}
	return 0;
}