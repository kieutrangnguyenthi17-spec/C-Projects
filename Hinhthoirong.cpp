//Tuan08_codevehinhsao
/*
Thí sinh:Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:07/10/2024
Công dụng mục đích: Vẽ hình thoi
*/
#include <iostream>
#include <stdlib.h>
#include <conio.h>
#include<time.h>
#include <ctype.h>
#include<string>
using namespace std;
int main()
{
	int n;//Chiều cao của hình
	int sosao;//số sao in trong mỗi dòng
	int sokt;//số khoảng trắng
	int i, j;//biến chạy
	do
	{
		cout << "Nhap chieu cao cua hinh";
		cin >> n;
		sosao = 1;
		sokt = n - 1;
		for (i = 1; i <= n; i++)
		{
			//1.in các khoảng trắng đệm
			for (j = 1; j <= sokt; j++) cout << " ";
			for(j=1;j<=sosao;j++)
			//3.điều chỉnh số kt và số*
			if (i == 1 || i == n || j == 1 || j == sosao)
				cout << "*";
			else cout << " ";
			if (i < n / 2)
			{
				sokt -= 2;
				sosao += 4;
			}
			else {
				sokt += 2;
				sosao -= 4;
			}
			cout << endl;
		}
	} while (_getch() != 27);
}
