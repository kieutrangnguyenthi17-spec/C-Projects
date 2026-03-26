// Tuần 7 Chương trình con-hàm
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:25/10/2024
Công dụng mục đích: 
5. Cho số nguyên dương n. Viết chương trình thực hiện các yêu cầu sau:
 a. Viết hàm kiểm tra xem n có phải là số nguyên tố (SNT) hay không? Hàm trả về true nếu
 n là SNT và false nếu ngược lại.
 b. In SNT gần nhất và bé hơn hoặc bằng n (giả sử n > 2)
 c. In ra các SNT từ 1 đến n.
 d. In ra n số nguyên tố đầu tiên bắt đầu từ a (a cho trước).
*/
#include <iostream> 
#include <stdlib.h>
#include<conio.h>
#include<time.h>
#include <ctype.h>
#include<string>
#include<cmath>
//
using namespace std;
//
int i, Dem;
void Nhap(int& n, int& a) {
	while (true) {
		cout << "Nhap n:";
		cin >> n;
		cout << "Nhap a:";
		cin >> a;
		if (n < 2 || a < 1)
			cout << "Nhap lai:";
		else break;
	}
}
//kiểm tra số nguyên tố
bool SNT(int n) {
	if (n < 2) return false;
	for (int i = 2; i <= sqrt(n); i++)
	{
		if (n % i == 0)

			return false;
	}
	 return true;
}
//Tìm số nguyên tố gần và bé hơn n
int SNTG(int n)
{	
		for (int i = n-1; i >= 2; i--)
		{
			if (SNT(i)) {
				return i;
			}
		}
		return -1;		
}
//in các số nguyên tố từ 1 đến n
void incacsnt(int n)
{
	for (int i = 2; i <= n; i++)
	{
		if (SNT(i))
		cout << i << " ";
	}
	cout << endl;
}
//n số nguyên tố đầu tiên bắt đầu từ a
void SNTTa(int n,int a)
{
	int m = 0;//số lượng số nguyên tố
	while (m < n)
	{   
		if (SNT(a)) {
			cout << a << " ";
			m++;
		}
		a++;
	}
	cout << endl;
	
}
//
int main() {
	int n, a;
	Nhap(n, a);
	//
	if (SNT(n))
	{
		cout << "True" << endl;
	}
	else cout << "False" << endl;
	//
	if (SNTG(n) != -1)
	{
		cout << "So nguyen to gan  nhat va be hon" << " " << n << " " << ":" << SNTG(n) << endl;
	}
	else cout << "Khong co so nguyen to nao be hon" << " " << n << endl;
	//
	cout << "Cac so nguyen to tu" << " " << n << " " << "den" << " " << a << ":";
	incacsnt(n);
	//
	cout << n << " so nguyen to dau tien bat dau tu " << a << ": ";
	SNTTa(n, a);
	return 0;
}




