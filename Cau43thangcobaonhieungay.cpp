//Tuan7 cau43 Tháng đó có bao nhiêu ngày
/*
Thí sinh: Nguyễn Thị Kiều Trang
Mã số: 24133064
Ngày cập nhật:01/10/2024
Công dụng mục đích: Nhâp vào ngày tháng năm. Cho biết tháng đó có bao nhiêu ngày
*/
#include <iostream>
using namespace std;
int main() {
	int Day, Month, Year;
	int Days = 0;
	bool Nhuan = false;
	cout << "Nhap ngay:";
	cin >> Day;
	cout << "Nhap thang:";
	cin >> Month;
	cout << "Nhap nam:";
	cin >> Year;
	if (Year % 4 == 0 && Year % 100 != 0 || Year % 400 == 0) bool Nhuan = true;
	if (Month < 1 || Month>12)
		cout << "Thang khong hop le"<<endl;
	if (Month == 1 || Month == 3 || Month == 5 || Month == 7 || Month == 8 || Month == 10 || Month == 12)
	{
		Days = 31;
	}
	else if (Month == 4 || Month == 6 || Month == 9 || Month == 11)
	{
		Days = 30;
	}
	else if (Month == 2) 
		if (Nhuan=true)
		{
			Days = 29;
		}
		else { Days = 28; }

	cout << "Thang" << " "<< Month <<" "<< "co" <<" " << Days<<" " << "ngay" << endl;
	return 0;
}
	