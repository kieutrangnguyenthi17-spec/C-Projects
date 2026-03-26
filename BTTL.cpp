
//Tuần 7 bài chương trình con-hàm
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số:24133064
Ngày cập nhật: 21/10/2024
Công dụng mục đích:
1.Nhập vào 1 số nguyên k thỏa điều kiện 1<=k<=9. không thỏa phải nhập lại
2.Tìm và in ra màn hình số nguyên tố nhỏ nhất và lớn nhất có đúng k chữ số
3.Nhập vào 1 số nguyên m thỏa đk 0<=m<=k, không thỏa phải nhập lại
4.Tìm và in ra màn hình số nguyên bé nhất có đúng k chữ số, trong đó có đúng m chữ số 0
*/

//

#include <iostream> 
#include <stdlib.h>
#include<conio.h>
#include<time.h>
#include <ctype.h>
#include<string>
#include<math.h>
//
using namespace std;
//
int i, k, m;
long long n;
void Nhap(int &k, int &m);
bool nt(int k);
void maxmin(int k);
long long sn(int k, int m);

//
void Nhap(int &k, int &m)
{
	while (true)
	{
		cout << "Nhap k:";
		cin >> k;
		cout << "Nhap m:";
		cin >> m;
		if (k >= 1 && k <= 9 && m > 0 && m < k) break;
		else {
			cout << "Nhap lai:";
		}

	}
}


//ktra số nguyên tố
bool nt(int k)
{
	if (k < 2)return false;
	for (int i = 2; i <= sqrt(k); i++) {
		if (k % i == 0)
		{
			return false;
		}
		return true;
	}

}
//
void maxmin(int k)
{
	int sonho = pow(10, k - 1);
	int solon = pow(10, k) - 1;
	int min = -1;
	int max = -1;
	for (int i = sonho; i <= solon; i++)
	{
		if (nt(i))
		{
			if (min == -1)
				min = i;
			max = i;
		}
	}

	if (min != -1 && max != -1)
	{
		cout << "so nguyen to nho nhat:"<<min<<endl;
		cout << "so nguyen to lon nhat:"<<max<<endl;
	}
}
//
long long sn(int k, int m) {
    long long n = 0;
	n +=  pow(10, k - 1);
	for (int i = 0; i < (k - 1 - m); i++) {
		n += pow(10, k - 2 - i);
	}
		for (int i = 0; i < m; i++) {
			n += 0 * pow(10, i);
		}
		return n;
}




int main()
{
	int k, m;
	 Nhap(k,m);
	 cout << k << " " << "thoa dieu kien" << endl;
	 cout << m  << " " << "thoa dieu kien" << endl;
	 maxmin(k);
	 long long n = sn(k, m);
	cout << "so nguyen be nhat la:" << " " << n<< endl;
	return 0;
} 