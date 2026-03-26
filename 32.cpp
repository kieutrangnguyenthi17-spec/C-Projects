#include<iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[1000];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int dem = 0;
    if (n % 2 != 0) {
        for (int i = 0; i < n - 2; i++) {
            if (a[i] == a[i + 2]) {
                dem++;
            }
        }
    }
    else {
        for (int i = 0; i < n - 1; i++) {
            if (a[i] == a[i + 2]) {
                dem++;
            }
        }
    }
    if (dem == 0) {
        cout << "NO";
    }
    else cout << "YES";
    return 0;
}