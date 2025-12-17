//18. Tiêu thụ nước tăng lực
//Một công ty nước ngọt gần đây đã khảo sát 16,500 khách hàng của mình và thấy
//rằng khoảng 15% trong số những người được khảo sát mua một hoặc nhiều nước
//tăng lực mỗi tuần. Trong số những khách mua nước tăng lực, có khoảng 58% trong
//số họ thích nước tăng lực có vị cam. Viết chương trình hiển thị như sau:
//Số lượng khác hàng gần đúng trong cuộc khảo sát mua một hoặc nhiều nước tăng
//lực trong mỗi tuần.
//Số lượng khách hàng gần đúng trong cuộc khảo sát thích nước tăng lực có vị cam.

//Tổng số khách hàng được khảo sát: 16,500
//
//Tỷ lệ khách mua nước tăng lực mỗi tuần: 15%
//
//Tỷ lệ khách thích vị cam (trong số người mua): 58%




#include <iostream>
using namespace std;
int main() {
	float a,b,c,d,A,B,C;
	
	a= 16000;
	b= 0.15;
	c=0.58;
	
	A= a*b;
	B= A*c;
	
		cout << "So khach mua nuoc tang luc moi tuan: " << A << " khach" << endl;
		cout << "So khach thich nuoc tang luc vi cam: " << B << " khach" << endl;
	
		return 0;
}
