#include <iostream>
#include <string>
#include <math.h>
#include <climits> 
using namespace std;
int max(int a[], int n) {
	int tam = a[0];
	for (int i = 0; i < n; i++) {
			if (a[i] > tam)
			{
				tam = a[i];
			}
		}
	return tam;
}
int min(int a[], int n) {
	int tam = 0;
	for (int i = 0; i < n; i++) {
			if (a[i] < tam)
			{
				tam = a[i];
			}
		}
	return tam;
}
int ktr(string s, int& GTLN, int& GTNN) {
	int a[1000];
	int k = 0;// so luong so nguyen
	int Tong = 0;// gia tri so nguyen
	bool so = false;
	for (int i = 0; i < s.length(); i++) {
		if (isdigit(s[i])) {
			Tong = Tong * 10 + (s[i] - '0');
			so = true;
		}
		else
		{
			if (so) {
				a[k++] = Tong;
				Tong = 0;
				so = false;
			}
		}
		if (so) {
			a[k++] = Tong;
}
	}
	if (k == 0) {
		GTLN = 0;
		GTNN = 0;
	}
	else {
		GTLN = max(a, k);
		GTNN = min(a, k);
	}
	return GTLN;
	return GTNN;
}
int main() {
	int GTLN, GTNN;
	string s;
	getline(cin,s);
	ktr(s, GTLN, GTNN);
	cout << GTNN << " " << GTLN;
	return 0;
}