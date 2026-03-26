//Tuần 8 Mảng 1 chiều
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật: 01/11/2024
công dụng mục đích: Mảng 1 chiều
*/
#include <time.h>			//dùng tạo các số ngẫu nhiên
#include <stdlib.h>
#include <ctype.h>			//xử lý ký tự
#include <string.h>			//xử lý chuỗi ký tự (dòng chữ)
#include <conio.h>			//thao tác trên màn hình console, bắt phím
#include <math.h>			//dùng các hàm xử lý toán học
#include <iostream>	        //để dùng cin, cout

using namespace std;
//1.
int a[100];
int c[100];
int l[100];
int n,vt;
int i, k,j;
int chan,le;
int left, right;
int temp;
int x = 2;
void Nhapmang(int a[], int& n)
{
	cout << "Nhap so phan tu: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap phan tu thu " << i << ":";
		cin >> a[i];
	}
}
//2.
void Inmang( int a[], int& n)
{
	for (int i = 0; i < n; i++)
	{
		cout << a[i] << "  ";
	}
	cout << endl;
}
//3.
bool Ktnt(int n)
{
	if (n < 2) return false;
	for (int i = 2; i <= sqrt(n); i++)
	{
		if (n % i == 0) return false;
	}
	return true;
}
int Tongmang(int a[], int& n)
{
	int S = 0;
	for (int i = 0; i < n; i++)
	{
		if (Ktnt(a[i]))
		{
			S = S + a[i];
		}
	} return S;
}
	//4.
	bool Ktsochan(int n)
	{
		return (n % 2 == 0);
	}
	bool ktrmangtang(int a[], int& n)
	{
		int k = 2;
		for (int i = 0; i < n; i++) {
			if (Ktsochan(a[i])) {
				if (k != 2 && a[i] < k) {
					return false;
				}
				k = a[i];
			}
		}
		return true;
	}
	//5.
	void Mangtanggiam(int a[],int n)
	{

		int left = 0, right = n - 1;
		while (left < right) {
			while (a[left] % 2 == 0 && left < right)
				left++;
			while (a[right] % 2 != 0 && left < right)
				right--;
			if (left < right) {
				int temp = a[left];
				a[left] = a[right];
				a[right] = temp;
				left++;
				right--;
			}
		}
		int le = left;
		for (int i = 0; i < le - 1; ++i) {
			for (int j = i + 1; j < le; ++j) {
				if (a[i] > a[j]) {
					int temp = a[i];
					a[i] = a[j];
					a[j] = temp;
				}
			}
		}
		for (int i = le; i < n - 1; ++i) {
			for (int j = i + 1; j < n; ++j) {
				if (a[i] < a[j]) {
					int temp = a[i];
					a[i] = a[j];
					a[j] = temp;
				}
			}
		}
			cout << "Mang co so chan tang dan, so le giam dan:";
			Inmang(a, n);
	}
	//6.
	void Xoapt(int a[], int n, int k)
	{
		if (k < 0 || k >= n) {
			cout << "Vi tri k khong hop le" << endl;
			return;
		}
		for (int i = k; i < n - 1; ++i) {
			a[i] = a[i + 1];
		}
		n--;
			cout << "Mang luc xoa phan tu tai vi tri" << " " << k << ":";
			Inmang(a, n);
	}
	//7.
	void Xoasnt(int a[], int n) {
		int j = 0;
		for (int i = 0; i < n; ++i) {
			if (!Ktnt(a[i])) {
				int temp = a[i];
				for (int k = i; k > j; --k) {
					a[k] = a[k - 1];
				}
				a[j] = temp;
				j++;
			}
		}
		n = j;
		cout << "Mang khi da xoa cac so nguyen to" << ":";
		Inmang(a, n);
	}
	//8.
	void Xoapttrung(int a[], int n)
	{
		for (int i = 0; i < n; ++i) {
			for (int j = i + 1; j < n;j++ ) {
				if (a[i] == a[j]) {
					for (int k = j - 1; k < n - 1; ++k) {
						a[k] = a[k + 2];
					}
					--n;
				}
				else {
					++j;
				}
			}
		}
		cout << "Mang khi da xoa cac phan tu trung nhau:";
		Inmang(a, n);
	}
	//9.
	void Xoapttrungcochua(int a[], int n)
	{
		if (n <= 1) return;
		int j = 0;
		for (int i = 1; i < n; ++i) {
			if (a[i] != a[j]) {
				j++;
				a[j] = a[i];
			}
		}
		n = j + 1;
		cout << "Mang khi da xoa cac phan tu trung nhau va chua lai 1 phan tu dai dien:";
		Inmang(a, n);
	}
	//10.
	void Tachmang(int a[], int n, int c[], int& chan, int l[], int& le)
	{
		chan = 0; le = 0;  
		for (int i = 0; i < n; i++) {
			if (Ktsochan(a[i])) {
				c[chan++] = a[i];
			}
			else {
				l[le++] = a[i];
			}
		}
		cout << "Mang chan: ";
		Inmang(c, chan);
		cout << "Mang le: ";
		Inmang(l, le);
	}
	//Thao tác 11: Tính tổng tất cả các phần tử trong mảng
	void TongMang(int a[], int n)
	{
		int tong = 0;
		for (i = 0; i < n; i++)
			tong += a[i];
		cout << "Tong cac phan tu = " << tong << endl;
	}
	//Thao tác 12: Tính tổng tất cả các số chẵn có trong mảng
	void TongChan(int a[], int n)
	{
		int tongchan = 0;
		for (i = 0; i < n; i++)
			if (a[i] % 2 == 0)
				tongchan += a[i];
		cout << "Tong cac phan tu chan = " << tongchan << endl;
	}
	//Thao tác 13: Đếm số lượng các phần tử chia hết cho 5 có trong mảng
	void Soluongchiacho5(int a[], int n)
	{
		int dem5 = 0;
		for (i = 0; i < n; i++)
			if (a[i] % 5 == 0)
				dem5++;
		cout << "So luong phan tu chia het cho 5 = " << dem5 << endl;
	}
	//Thao tác 14: Tính tổng các số chính phương có trong mảng
	bool Ktrascp(int n)
	{
		if (n < 1) return false;
		for (int i = 1; i <= n / 2; i++) {
			if (i * i == n)
			{
				return true;
			}
		}
		return false;
	}
	void Tongscp(int a[])
	{
		int Tongscp = 0;
		if (Ktrascp)
		{
			for (i = 0; i < n; i++)
				Tongscp += a[i];
			cout << "Tong So chinh phuong co trong mang = " << Tongscp << endl;
		}
	}
	//Thao tác 15: Đếm số lượng các số nguyên tố có trong mảng
	bool ktnt(int n)
	{
		if (n < 2)
		{
			return false;
		}
		for (int i = 2; i <= sqrt(n); i++)
		{
			if (n % i == 0)
			{
				return false;
			}
		}
		return true;
	}
	void Demsl(int a[], int n)
	{
		int Dem = 0;
		for (int i = 0; i < n; i++)
		{
			if (ktnt(a[i]))
			{
				Dem++;
			}
		}
		cout << "So luong so nguyen to:" << Dem << endl;
	}
	//Thao tác 16: Xóa tất cả các phần tử bằng x (cho trước) khỏi mảng
	void Xoatcptbang(int a[], int n, int x)
	{
		int j = 0;
		for (int i = 0; i < n; i++) {
			if (a[i] != x) {
				a[j] = a[i];
			}
		}
		n = j;
		cout << "Mang sau khi da xoa cac phan tu bang" << " " << x << ":";
		for (int i = 0; i < n; i++)
		{
			cout << a[i] << " ";
		}
		cout << endl;
	}
	//Thao tác 17: Chèn thêm phần tử vào mảng
	void ChenMang(int a[], int n, int k, int vt)
	{
		if (vt < 0 || vt > n) {
			cout << "Vị trí chèn không hợp lệ." << endl;
			return;
		}
		for (int i = n; i > vt; i--) {
			a[i] = a[i - 1];
		}
		a[vt] = k;
		cout << "Mang duoc chen:";
		n++;
		for (int i = 0; i < n; i++) {
			cout << a[i] << " ";
		}
		cout << endl;
	}
	//Thao tác 18: Kiểm tra xem mảng có thứ tự tăng dần hay không
	bool Ktrathutu(int a[], int n) {
		for (int i = 0; i < n - 1; i++) {
			if (a[i] > a[i + 1]) {
				return false;
			}
		}
		return true;
	}
	//Thao tác 19: Kiểm tra xem mảng có tính chất âm dương xen kẽ ko
	//VD:	3	-2	6	-4
	//		-2	5	-1	9	-4
	bool Ktraamduong(int a[], int n)
	{
		if (n < 2) return true;
		for (int i = 0; i < n; i++)
		{
			if (a[i] * a[i - 1] >= 0) {
				return false;
			}
		}
		return true;
	}
	//Thao tác 20: Kiểm tra xem mảng có tính chất chẵn lẻ xen kẽ ko
	bool Ktrchanle(int a[], int n)
	{
		if (n < 2) return true;
		for (int i = 0; i < n; i++)
		{
			if (a[i] % 2 == a[i - 1] % 2) {
				return false;
			}
		}
		return true;
	}
	//Thao tác 12.5: Kiểm tra xem mảng có tính chất tăng giảm xen kẽ ko
	bool Ktrtanggiam(int a[], int n)
	{
		if (n < 2) return true;
		for (int i = 0; i < n; i++)
		{
			if ((a[i] > a[i - 1] && (i % 2 == 1)) || (a[i] < a[i - 1] && (i % 2 == 0)))
			{
				return true;
			}
		}
		return false;
	}
	//Thao tác 21: Kiểm tra xem các số chẵn trong mảng có tăng dần ko
	bool Ktrsc(int a[], int n)
	{
		int sonhonhat = 2;
		for (int i = 0; i < n; i++)
		{
			if (a[i] % 2 == 0) {
				if (a[i] < sonhonhat) return false;
			}
			sonhonhat = a[i];
		}
		return true;
	}

	//BT mở rộng:
	//22 Sắp xếp mảng sao cho số chẵn tăng dần, số lẻ giữ nguyên vị trí
	void mangtanggiu(int a[], int n)
	{

		for (int i = 1; i <= n; ++i) {
			if (a[i] % 2 == 0) {
				int sochan = a[i];
				int j = i - 1;
				while (j >= 0 && a[j] % 2 == 0 && a[j] > sochan) {
					a[j + 1] = a[j];
					j = j - 1;
				}
				a[j + 1] = sochan;
			}
		}
		cout << "Mang co so chan tang dan, so le giu nguyen:";
		for (int i = 0; i < n; i++) {
			cout << a[i] << " ";
		}
		cout << endl;
	}
	//23 Sắp xếp mảng sao cho số chẵn về đầu, số lẻ về cuối mảng
	void Mangdaucuoi(int a[], int n) {
		int j = -1;
		for (int i = 0; i < n; i++) {
			if (a[i] % 2 == 0) {
				j++;
				int sochan = a[i];
				a[i] = a[j];
				a[j] = sochan;
			}
		}
		cout << "Mang co so chan ve dau, so le ve cuoi mang:";
		for (int i = 0; i < n; i++) {
			cout << a[i] << " ";
		}
		cout << endl;
	}
	//24 Sắp xếp mảng sao cho số chẵn về đầu tăng dần,số lẻ về cuối giảm dần.*/
	void Mangchanletanggiam(int a[], int n)
	{
		int left = 0, right = n - 1;
		while (left < right) {
			while (a[left] % 2 == 0 && left < right)
				left++;
			while (a[right] % 2 != 0 && left < right)
				right--;

			if (left < right) {
				int temp = a[left];
				a[left] = a[right];
				a[right] = temp;
				left++;
				right--;
			}
		}
		int m = left;
		for (int i = 0; i < m - 1; ++i) {
			for (int j = i + 1; j < m; ++j) {
				if (a[i] > a[j]) {
					int temp = a[i];
					a[i] = a[j];
					a[j] = temp;
				}
			}
		}
		for (int i = m; i < n - 1; ++i) {
			for (int j = i + 1; j < n; ++j) {
				if (a[i] < a[j]) {
					int temp = a[i];
					a[i] = a[j];
					a[j] = temp;
				}
			}
		}
		cout << "Mang co so chan ve dau tang dan, so le ve cuoi mang giam dan:";
		for (int i = 0; i < n; i++) {
			cout << a[i] << " ";
		}
		cout << endl;
	}
	int main()
	{
		do {
			Nhapmang(a, n);
			Inmang(a, n);
			cout << "Tong cac so nguyen to trong mang: " << Tongmang(a, n) << endl;
			if (ktrmangtang(a, n))
				cout << "so chan trong mang tang dan" << endl;
			else cout << "So chan trong mang khong tang dan" << endl;
			Mangtanggiam(a, n);
			cout << "Nhap k:";
			cin >> k;
			Xoapt(a, n, k);
			Xoasnt(a, n);
			Xoapttrung(a, n);
			Xoapttrungcochua(a, n);
			Tachmang(a, n, c, chan, l, le);
			TongMang(a, n);
			TongChan(a, n);
			Soluongchiacho5(a, n);
			Ktrascp(n);
			Demsl(a, n);
			Xoatcptbang(a, n, x);
			ChenMang(a, n, k, vt);
			if (Ktrathutu(a, n))
			{
				cout << "Mang co thu tu tang dan" << endl;
			}
			else {
				cout << "Mang khong có thu tu tang dan" << endl;
			}
			if (Ktraamduong(a, n))
			{
				cout << "Mang tren xen ke" << endl;
			}
			else cout << "Mang tren khong xen ke" << endl;
			if (Ktrchanle(a, n))
			{
				cout << "Mang tren co tinh chan le xen ke" << endl;
			}
			else cout << "Mang tren khong co tinh chan le xen ke" << endl;
			if (Ktrtanggiam(a, n))
			{
				cout << "Mang tren co tinh chat tang giam xen ke" << endl;
			}
			else cout << "Mang tren khong co tinh chat tang giam le xen ke" << endl;
			if (Ktrsc(a, n))
			{
				cout << "Cac so chan trong mang tang dan" << endl;
			}
			else cout << "Cac so chan trong mang khong tang dan" << endl;
			mangtanggiu(a, n);
			Mangdaucuoi(a, n);
			Mangchanletanggiam(a, n);
			cout << "Nhan phim ESC de thoat.../n";
		} while (_getch() != 27);
		return 0;
	}