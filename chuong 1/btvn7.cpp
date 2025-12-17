//7. Mức nước biển (Bắt buộc)
//Giả sử mức nước biển hiện tại dâng lên khoảng 1.5 mm mỗi năm, viết một chương
//trình hiển thị:
//− Số mm sẽ tăng lên so với mức nước biển hiện tại sau 5 năm.
//− Số mm sẽ tăng lên so với mức nước biển hiện tại sau 7 năm.
//− Số mm sẽ tăng lên so với mức nước biển hiện tại sau 10 năm.

#include <iostream>
using namespace std;

int main() {
	float a,b,c,d;
	a= 1.5;
	b= 5*a;
	c= 7*a;
	d= 10*a;
	
	
	
		cout << " so mm se tang len sau  5mam = " << b << " mm" << endl;
		cout << " so mm se tang len sau  7mam = " << c << " mm" << endl;
		cout << " so mm se tang len sau  10mam = " << d << " mm" << endl;
	
	 return 0;
}
