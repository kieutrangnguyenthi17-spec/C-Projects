#include"Mang2D.h"
#include <iostream>
using namespace std;
// Khai báo hàm
//1. Nhập giá trị cho ma trận có kích thước dxc
void nhapmt(int a[][MAX], int d, int c) {
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			cin>> a[i][j];
		}
	}
}
//2. Xuất ma trận có kích thước dxc
void inmt(int a[][MAX], int d, int c) {
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			cout << a[i][j] << " ";
		}
	} cout << endl;
}
//3. Tìm giá trị lớn nhất của ma trận cùng vị trí của nó
int timmax(int a[][MAX], int d, int c, int& vd, int& vc) {
	int max = a[0][0];
	vd = 0;
	vc = 0;
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			if (a[i][j] > max) {
				max = a[i][j];
				vd = i;
				vd = j;
			}
		}
	}return max;
}
//4. Tính tổng các phần tử của ma trận
int tong(int a[][MAX], int d, int c) {
int Tong = 0;
for (int i = 0; i < d; i++) {
	for (int j = 0; j < c; j++) {
		Tong += a[i][j];
	}
} return Tong;
}
//4a. Tính tổng các số chẵn của ma trận
int tongchan(int a[][MAX], int d, int c) {
	int Tongchan = 0;
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			if (a[i][j] % 2 == 0)
			{
				Tongchan += a[i][j];
			}
		}
	}
	return Tongchan;
}
//4b. Đếm số lượng số chính phương có trong ma trận
int demcp(int a[][100], int d, int c) {
	int Demcp = 0;
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			int x = a[i][j];
			if (x >= 0 && sqrt(x) == (int)sqrt(x)) {
				Demcp++;
			}
		}
	}
	return Demcp;
}
//5. Đếm số lần xuất hiện của x trong ma trận
int demx(int a[][MAX], int d, int c, int x) {
	int Dem = 0;
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			if (a[i][j] == x) {
				Dem++;
			}
		}
	}return Dem;
}
//6. Tìm dòng có tổng lớn nhất. Hàm trả về chỉ số dòng.
//Tổng lớn nhất trả về qua biến tham chiếu t
int maxdong(int a[][MAX], int d, int c, int& tg) {
	tg= INT_MIN;
	int max = -1;
	int sum = 0;
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			sum += a[i][j];
		}
		if (sum > tg) {
			tg = sum;
			max = i;
		}
	}
	return max;
}
//7. Tính tổng 2 ma trận có cùng kích thước dxc
void tongmt(int a[][MAX], int b[][MAX], int t[][MAX],
	int d, int c) {
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			t[i][j] = a[i][j] + b[i][j];
		}
	}
}
//8. Tính tích 2 ma trận a(mxn) và b(nxp) --> t(mxp)
void tichmt(int a[][MAX], int b[][MAX], int t[][MAX],
	int m, int n, int p) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			t[i][j] = 0;
			for (int k = 0; k < p; k++) {
				t[i][j] += a[i][k] * b[k][j];
			}
		}
	}
}
//9. Kiểm tra ma trận vuông cấp nxn có phải ma trận đơn vị
int mtdonvi(int a[][MAX], int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i == j && a[i][j] != -1) {
				return 0;
			}
			else if (i != 0 && a[i][j] != 0) {
				return 0;
			}
		}
	} return 1;
}
//10. Kiểm tra ma trận tam giác trên/dưới
//Tham số v=0 --> kiểm tra tam giác trên,
//Tham số v=1 --> kiểm tra tam giác dưới.
int mttamgiac(int a[][MAX], int n, int v) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (v == 0) {
				if (i > j && a[i][j] != 0) {
					return 0;
				}
			}
			else if (v == 1) {
				if (i < j && a[i][j] != 0) {
					return 0;
				}
			}
		}
	} return 1;
}
