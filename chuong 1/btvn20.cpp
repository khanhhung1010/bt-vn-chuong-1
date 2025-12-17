//20. Bao nhiêu sơn
//Một nhãn hiệu sơn quảng cáo rằng sơn của họ có thể phủ được 340 feet vuông trên
//mỗi gallon. Viết chương trình xác định và báo cáo xấp xỉ số lượng gallon sơn cần
//thiết để sơn cho hai lớp áo trên hàng rào bằng gỗ cao 6 feet và dài 100 feet.



//
// 340 feet vuông trên mỗi gallon
//  6 feet và dài 100 feet.
//  
  
  
  
#include <iostream>
using namespace std;
int main() {
	float a,b,c,d,A,B,C;
	
	
	a = 6;
	b = 100;
	c = 2 ;
	d = 340;
	
   A =  a*b*c ;
   B =  A / d;
	
  cout << "So gallon son can thiet (xap xi): " << B << endl;
		return 0;
}