#include <iostream>
#include <cmath>
#include <vector> 
#include <algorithm>

using namespace std;

bool ngt(int c) {
    if (c < 2) return false;
    for (int i = 2; i <= sqrt(c); i++) {
        if (c % i == 0) {
            return false;
        }
    }
    return true;
}

void The(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int sonhi(int b[], int n) {
    if (n == 0) return 0;
    if (n == 1) return b[0];

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (b[i] < b[j]) {
                The(b[i], b[j]);
            }
        }
    }
    return b[1];
}

int ngn(int a[][100], int m, int n, int b[]) {
    int k = 0;
    int gtcantim = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (ngt(a[i][j])) {
                b[k++] = a[i][j];
            }
        }
    }
   return gtcantim = sonhi(b, k);
}
int main() {
    int a[100][100];
    int m, n;
    int b[100];
    cin >> m >> n;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    int kq=ngn(a, m, n, b);
    cout <<kq << endl;
    return 0;
}

