#include "Mang1D.h"
#include <iostream>

using namespace std;
//1. Hàm nhập giá trị cho mảng có n phần tử
void nhapm(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << "Nhap phan tu thu " << i << " : ";
		cin >> a[i];
	}
}
//2. Hàm in giá trị của mảng ra màn hình
void inm(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
}
//21. Hàm xóa phần tử tại vị trí thứ k trong mảng
//k là giá trị cho trước (0<=k<n)
void xoak(int a[], int& n, int k) {
	if (k < n) {
		for (int i = k + 1; i < n; i++) {
			a[i - 1] = a[i];
		}
	} n--;
}
//22. Hàm xóa giá trị đầu tiên bằng x trong mảng
//Hàm trả về vị trí của số bị xóa, nếu mảng ko có x
//thì trả về -1
int xoa1x(int a[], int& n, int x) {
	for (int i = 0; i < n; i++) {
		if (a[i] == x) {
			return i;
		}
	} return -1;
}
//23. Hàm xóa tất cả các giá trị bằng x trong mảng
// Hàm trả về số phần tử bị xóa, nếu ko có x thì trả về 0
int xoax(int a[], int& n, int x) {
	int Dem = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] == x) {
			Dem += 1;
		}
	} return Dem;
}
//24. Hàm xóa tất cả các phần tử trùng nhau trong mảng
void xoatrung(int a[], int& n) {
	for (int i = 0; i < n; ++i) {
		for (int j = i + 1; j < n; j++) {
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
}
//25. Hàm xóa các phần tử trùng, chừa lại 1 phần tử đại diện
void xoatrung2(int a[], int& n) {
	if (n <= 1) return;
	int j = 0;
	for (int i = 1; i < n; ++i) {
		if (a[i] != a[j]) {
			j++;
			a[j] = a[i];
		}
	}
	n = j + 1;
}
//26. Hàm xóa tất cả các phần tử có giá trị thuộc
//đoạn [x,y] cho trước. Hàm trả về số phần tử bị xóa
int xoadoan(int a[], int& n, int x, int y) {
	int k = 0; // Đếm số phần tử bị xóa
	int kt = 0; // Chỉ số để ghi đè các phần tử không nằm trong đoạn

	for (int i = 0; i < n; i++) {
		if (a[i] < x || a[i] > y) {
			a[kt++] = a[i]; 
		}
		else {
			k++; 
		}
	}
	n = kt; 
	return k;
}
//27. Hàm chèn 1 số nguyên x vào vị trí k trong mảng
// k cho trước (0<=k<=n)
void chenk(int a[], int& n, int x, int k) {
	// Kiểm tra vị trí chèn có hợp lệ không
	if (k < 0 || k > n) {
		cout << "Vi tri chen khong hop le!" << endl;
		return;
	}
	n++;
	for (int i = n - 1; i > k; i--) {
		a[i] = a[i - 1];
	}
	a[k] = x;
}
//28. Hàm chèn giá trị x vào mảng tăng dần, sao cho mảng
//kết quả vẫn có thứ tự tăng
void chenx(int a[], int& n, int x) {
	int i;
	for (i = n - 1; i >= 0 && a[i] > x; i--) {
		a[i + 1] = a[i];
	}
	a[i + 1] = x;
	n++;
}
//29. Hàm tách mảng a, thành 2 mảng con mc và ml.
//Mảng mc chứa số chẵn, mảng ml chứa số lẻ
void tach(int a[], int n, int mc[], int& nch, int ml[], int& nl) {
	nch = 0;
	nl = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] % 2 == 0) {
			mc[nch++] = a[i];
		}
		else {
			ml[nl++] = a[i];
		}
	}
}
//30. Hàm trộn 2 mảng a, b có thứ tự tăng thành mảng c
//cũng có thứ tự tăng.
//a:	1	3	6	7
//b:	2	4	5	8	9
//c:	1	2	3	4	5	6	7	8	9
void tron(int a[], int na, int b[], int nb, int c[], int& nc) {
	int i = 0, j = 0, k = 0;
	while (i < na && j < nb) {
		if (a[i] <= b[j]) {
			c[k++] = a[i++];
		}
		else {
			c[k++] = b[j++];
		}
	}
	while (i < na) {
		c[k++] = a[i++];
	}
	while (j < nb) {
		c[k++] = b[j++];
	}
	nc = k;
}