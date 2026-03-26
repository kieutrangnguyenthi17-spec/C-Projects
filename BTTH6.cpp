// Tuần 7 Chương trình con-hàm
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:25/10/2024
Công dụng mục đích:
6. Cho n là số nguyên dương. Viết chương trình thực hiện các yêu cầu sau:
a. In ra số Fibonacci thứ n. Số Fibonacci được định nghĩa theo công thức sau:
 
b. Tìm tổng của các số Fibonacci chẵn nhỏ hơn hoặc bằng n
*/
#include <iostream> 
#include <stdlib.h>
#include<conio.h>
#include<time.h>
#include <ctype.h>
#include<string>
#include<cmath>
//
using namespace std;
//Nhập
void nhap(int &n)
{
    cout << "Nhap n: ";
    cin >> n;
}

// Hàm tính số Fibonacci thứ n
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

// Hàm tính tổng các số Fibonacci nhỏ hơn hoặc bằng n
int Tong(int n) {
    int tong = 0;
    for (int i = 0; i <= n; i++) {
        tong += fibonacci(i);
    }
    return tong;
}

int main() {
    int n = 0;
    nhap(n);
    // a. In ra số Fibonacci thứ n
    
    cout << "So Fibonacci thu " << n << " la: " << fibonacci(n)<< endl;
   

    // b. Tìm tổng của các số Fibonacci nhỏ hơn hoặc bằng n
   
    cout << "Tong cua cac so Fibonacci nho hon hoac bang " << n << " la: " << Tong(n)<< endl;
    
    return 0;
}





