//Tuần 12
/*
Họ và tên: Nguyễn Thị Kiều Trang
MSSV:24133064
Ngày tháng năm:25/11/2024
Công dụng: Bài tập từ 1 đến 5
Bài 2 Viết chương trình nhập vào một số nguyên k có giá trị từ 1 đến 9. 
Nếu việc nhập không thỏa điều kiện thì yêu cầu nhập lại cho đến khi thỏa mới thôi. 
Sau đó tìm và in ra màn hình số nguyên tố nhỏ nhất có k chữ số.
*/
#include <iostream>
using namespace std;
bool ktnt(int n) {
	if (n < 2) return false;
	for (int i = 2; i <= sqrt(n); i++)
	{
		if (n % i == 0)

			return false;
	}
	return true;
}
void sntbenhat(int k) {
	int socantim = pow(10, k - 1);
	while (!ktnt(k)) {
		socantim++;
	}
	return socantim;
}
int main() {
	cin >> k;
	cout << "So nguyen to be nhat co " << k << " chu so:" << sntbenhat(k) << endl;
	return 0;
}
