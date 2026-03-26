#include<iostream>
using namespace std;
int maxm(int a[][100], int n, int k) {
    int max_sum = 0;
    for (int i = 0; i <= n - k; i++) {
        for (int j = 0; j <= n - k; j++) {
            int sum = 0;
            for (int x = i; x < i + k; x++) {
                for (int y = j; j < j + k; y++) {
                    sum += a[i][j];
                }
                max_sum=max(max_sum, sum);
            }
        }
   }
    return max_sum;
}

int main() {
    int a[100][100], n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    int k;
    cin >> k;
    cout << maxm(a, n,k);
    return 0;
}