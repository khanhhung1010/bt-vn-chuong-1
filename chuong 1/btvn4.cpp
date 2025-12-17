//4. Hóa đơn nhà hàng
//Viết một chương trình tính thuế và tip trên một hóa đơn nhà hàng cho vị khách quen
//với số tiền phải trả cho bữa ăn là 88.67 đô. Thuế là 6.75 phần trăm chi phí bữa ăn.
//Tiền tip là 20 phần trăm tổng tiền sau khi cộng thêm thuế. Hiển thị chi phí bữa ăn,
//số tiền thuế, số tiền tip, và tổng hóa đơn ra màn hình.

#include <iostream>
using namespace std;

int main() {
float a,b,tip,hoa_don,thue;
a = 88.67 ;
b = 0.0675 ;

 
thue = a * b ;
tip = (  a + thue ) * 0.2;
hoa_don = ( a + thue + tip ) ;

	
	cout << "Tien thue = " << thue << endl;
	cout << "Tien tip = " << tip << endl;
	cout << "Tong hoa don = " << hoa_don << endl;
   return 0;
}