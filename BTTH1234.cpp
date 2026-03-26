
//Tuần 7 bài chương trình con-hàm
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số:24133064
Ngày cập nhật: 21/10/2024
Công dụng mục đích:
1.Viết hàm tìm ước chung lớn nhất của hai số nguyên dương a và b
2.Viết hàm tìm bội chung nhỏ nhất của hai số nguyên dương a và b
3.Tìm UCLN của các số a,b,c,d,e
4.Tìm BCNN của các số a,b,c,d,e
*/

//

#include <iostream> 
#include <stdlib.h>
#include<conio.h>
#include<time.h>
#include <ctype.h>
#include<string>
#include<math.h>
//
using namespace std;
int a, b, c, d, e;
int min;
int uccb;//UCLN của cả 4
int bccb;//BCNN của cả 4
int UCLN(int a, int b);
int BCNN(int a, int b);
int UCLNN(int a, int b, int c, int d, int e);
int BCNNN(int a, int b, int c, int d, int e);

//Nhap
void Nhap(int &a, int &b, int &c,int &d, int &e)
{
    
    while (true) {
        cout << "Nhap a:";
        cin >> a;
        cout << "Nhap b:";
        cin >> b;
        cout << "Nhap c:";
        cin >> c;
        cout << "Nhap d:";
        cin >> d;
        cout << "Nhap e:";
        cin >> e;
        if (a < 1 || b < 1 || c < 1 || d < 1 || e < 1)
            cout << "Nhap lai!";
        else
            break;
    }

}
//UCLN
int UCLN(int a, int b)
{
    while (b != 0) {
        int uc = b;
        b = a % b;
        a = uc;
    }
    return a;
}
//BCNN
int BCNN(int a, int b)
{
    return (a * b) / UCLN(a,b);
}
//UCLN của 4 số
int UCLNN(int a, int b, int c, int d, int e)
{
    int uccb= UCLN (a, b);
    uccb = UCLN(uccb, c);
    uccb = UCLN(uccb, d);
    return UCLN(uccb, e);
    
}
//BCNN của 4 số
int BCNNN(int a, int b, int c, int d, int e)
{
    return (a * b * c * d * e) / UCLNN(a,b,c,d,e);
    
}

//
int  main() {
    int a, b, c, d, e;
    Nhap(a, b, c, d, e);
    cout << "Uoc chung lon nhat cua" << " " << a <<" "<< "và" <<" " << b << ":" << UCLN(a, b) << endl;
    cout << "Boi chung nho nhat" << " " << a <<" "<< "và"<<" " << b << ":" << BCNN(a, b) << endl;
    cout << "Uoc chung lon nhat cua 4 so:" << " " << UCLNN(a,b,c,d,e) << endl;
    cout << "Boi chung nho nhat cua 4 so:" << " " << BCNNN(a, b, c, d, e) << endl;
    return 0;
}