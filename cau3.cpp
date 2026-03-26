#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    char chuoi = s[n - 1];
    if (chuoi == 'a' || chuoi == 'o' || chuoi == 'u') {
        cout << s + "s" << endl;
    }
    else if (chuoi == 't' || chuoi == 'w') {
        cout << s + "as" << endl;
    }
    else if (chuoi == 'r' || chuoi == 'l' || chuoi == 'v') {
        cout << s + "es" << endl;
    }
    else if (chuoi == 'n') {
        s.pop_back();
        cout << s + "anes" << endl;
    }
    else if (chuoi == 'e') {
        s.pop_back();
        cout << s + "os" << endl;
    }
    else {
        cout << "loi" << endl;
    }
    return 0;
}
