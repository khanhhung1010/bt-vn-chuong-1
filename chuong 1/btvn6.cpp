//6. Thanh toán hàng năm
//Giả sử một nhân viên được trả lương hai tuần một lần và kiếm được 2.200 đô là mỗi
//kỳ lương. Trong một năm, nhân viên được trả 26 lần. Viết chương trình định nghĩa
//các biến sau đây:
//Chương trình tính toán tổng thanh toán hàng năm cho nhân viên bằng cách nhân số
//tiền thanh toán mỗi lần với số kỳ lương được nhận trong một năm và lưu kết quả vào
//trong biến annualPay. Hiển thị tổng annualPay ra màn hình. 
#include <iostream>
using namespace std;

int main() {
	float a,b, tien_moi_ki,so_ki_luong,tong_luong ;
	
	a = 2200;
	b = 26;
	
	
	
	
	
tien_moi_ki = a;
so_ki_luong = b;
tong_luong = a * b;
	cout << " Tien moi ky luong: = " << tien_moi_ki << endl;
	cout << " So ky luong trong nam: = " << so_ki_luong << endl;
	cout << " Tong luong hang nam: = " << tong_luong << endl;
    return 0;
}
