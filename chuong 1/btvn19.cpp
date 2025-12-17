//19. Nhiệt độ cao hàng năm
//Nhiệt độ cao trung bình tháng 7 là 85 độ F ở New York City, 88 độ F ở Denver, và
//106 độ F ở Phoenix. Viết chương trình tính toán và báo cáo nhiệt độ trung bình mới
//trong tháng 7 của các thành phố nếu nhiệt độ ở mỗi thành phố tăng lên 2%.




//85 F  độ F ở New York City
//88 độ F ở Denver
//106 độ F ở Phoenix

#include <iostream>
using namespace std;
int main() {
	float a,b,c,d,A,B,C;
	
	
	a= 85;
	b= 88;
	c=106 ;
	d=0,02;
	
 	A = a + a * d;
  	B = b + b * d;
  	C = c + c * d;
	
	cout << "Nhiet do moi thang 7 tai New York: " << A << " do F" << endl;
  	cout << "Nhiet do moi thang 7 tai Denver:   " << B << " do F" << endl;
  	cout << "Nhiet do moi thang 7 tai Phoenix:  " << C << " do F" << endl;
		return 0;
}