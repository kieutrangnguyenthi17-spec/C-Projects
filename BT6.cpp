//Tuần 12
/*
Họ và tên: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm:25/11/2024
Công dụng: Bài tập từ 6 đến 10
Bài 6 Viết chương trình nhập vào một mảng số nguyên a gồm n phần tử. 
Tìm và in ra số chính phương nhỏ nhất (nếu có). 
Trường hợp mảng không có số chính phương nào thì in ra thông báo “Mang khong co so chinh phuong”.
*/
#include <iostream>
#include <cmath>
using namespace std;
void Nhapmang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}
bool ktcp(int n) {
	int sqrtN = sqrt(n);
	if (sqrtN * sqrtN == n)
		return true;
	else return false;
}
int timSoChinhPhuongNhoNhat(int a[], int n)
{
	int minCP = -1; 
	for (int i = 0; i < n; i++)
	{
		if (ktcp(a[i]))
		{
			if (minCP == -1 || a[i] < minCP) 
			{ 
				minCP = a[i];
			}
		}
	} 
	return minCP; 
}
int main() {
	int n;
	int a[100];
	cin >> n;
	Nhapmang(a, n);
	int KQ = timSoChinhPhuongNhoNhat(a, n);
	if (KQ!=-1) {
		cout << "Mang co so chinh phuong";
	}
	else {
		
		cout << " Mang khong co so chinh phuong";
}
		return 0;
}