//5. Giá trị trung bình
//Để có được giá trị trung bình của một loạt các giá trị, bạn cộng các giá trị lại sau đó
//chia cho tổng số các giá trị đếm được. Viết một chương trình để lưu trữ các giá trị
//sau trong năm biến khác nhau: 28, 32, 37, 24, và 33. Chương trình trước hết phải
//tính được tổng của năm biến và lưu kết quả vào trong một biệt sum riêng biệt. Sau
//đó, chương trình lấy biến sum chia cho 5 để lấy được giá trị trung bình. Hiển thị nó
//giá trị trung bình ra màn hình.
//Gợi ý: Nên sử dụng kiểu dữ liệu double cho các biến trong chương trình

#include <iostream>
using namespace std;

int main() {
	double a,b,c,d,e;
	float ket_qua;
	a=28;
	b=32;
	c=37;
	d=24;
	e=33;
	ket_qua = (a+b+c+d+e)/5;

	cout << " gia tri trung binh = " << ket_qua << endl;
 return 0;
}


















