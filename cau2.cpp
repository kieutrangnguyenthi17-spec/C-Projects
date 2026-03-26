#include<iostream>
using namespace std;
void nhap(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}
int trung(int a[], int n) {
	int trung = 0;
	int t = 0;
	for (int i = 0; i < n - 1; i++) {
		if (a[i] == a[i + 1]) {
			trung++;
			t = a[i];
		}
	}
	int dem = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] % 2 != 0 && trung == 0) {
			dem++;
		}
		else {
			if (a[i] % 2 != 0 && a[i] == t) {
				dem += 1;
				return 1;
			}
		}
	} return dem;
}
int main() {
	int n;
	int t;
	cin >> n;
	int a[1000];
	nhap(a, n);
	trung(a, n);
	cout << trung(a, n);
	return 0;
}