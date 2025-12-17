//8. Tổng tiền mua hàng
//Một khách hàng trong một cửa hàng mua 5 món đồ. Giá của các món đồ như sau:
//− Giá của món đồ thứ nhất = 15.59 đô la
//− Giá của món đồ thứ hai = 24.59 đô la
//− Giá của món đồ thứ ba = 6.59 đô la
//− Giá của món đồ thứ tư = 12.59 đô la
//− Giá của món đồ thứ năm = 3.59 đô la
//
//Viết một chương trình lưu giữ giá của năm món đồ này trong năm biến. Hiển thị giá
//của mỗi món đồ, tổng tạm tính của giỏ hàng, số tiền thuế, và tổng phải trả. Giả sử
//thuế bán hàng là 7 phần trăm

//giá 5 đồ
//thuế 7%

#include <iostream>
using namespace std;

int main() {
	float a,b,c,d,e,tong,thue,thong_tra;
	a= 15.59;
	b= 24.59;
	c= 6.59;
	d= 12.59;
	e= 3.59;
	
	tong = (a+b+c+d+e);
	thue = tong*0.07;
	thong_tra = tong + thue; 
	cout << "tong tam tinh  : "  << tong << "dola" <<endl ;
	cout << "thue           : " << thue << "dola" <<endl ;
	cout << "trong phai tra : "  << thong_tra << "dola" <<endl ;
		 return 0;
}
