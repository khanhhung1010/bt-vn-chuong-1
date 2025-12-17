//11. Quãng đường với mỗi bình xăng (Bắt buộc)
//Một chiếc xe với một bình xăng 20 gallon trung bình 23.5 dặm cho mỗi gallon khi
//lái xe trong thành phố, và 28.9 dặm cho mỗi gallon khi lái xe trên đường cao tốc.
//Viết chương trình tính toán và hiển thị quãng đường ô tô đi được với một bình xăng
//khi di chuyển trên thị trấn và khi di chuyển trên đường cao tốc


#include <iostream>
using namespace std;

int main() {
	float a,b,c,d,A,B;
	a= 20;
	b= 23.5;
	c= 28.9;
	
	
	A= a*b;
	B= a*c;
	
	cout << "so dam di dc tren thanh pho = " <<    A <<" dam" << endl;
	cout << "so dam di dc tren cao toc = " <<    B <<" dam" << endl;
		return 0;
}
