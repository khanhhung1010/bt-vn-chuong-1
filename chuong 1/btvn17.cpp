//. Hoa hồng chứng khoán
//Kathryn đã mua 750 cổ phiếu với giá 35.00 USD / cổ phiếu. Cô ấy phải trả cho người
//môi giới chứng khoán của mình khoản hoa hồng 2% cho giao dịch. Viết một chương
//trình tính toán và hiển thị như sau:
//− Số tiền thanh toán cho cổ phiếu (không có hoa hồng).
//− Số tiền hoa hồng.
//− Tổng số tiền đã thanh toán (tổng cho cổ phiếu cộng với tiền hoa hồng)


//
//750 co
//35k/1 co
//2% cua 750 co




#include <iostream>
using namespace std;
int main() {
	float a,b,c,d,A,B,C;
	
	a=750;
	b=35.00;
	c=0.02;
	
	A=a*b;
	B=(a*b)*c;
	C=A+B;
	
	
	cout << "So tien thanh toan cho co phieu: " << A << " USD" << endl;
cout << "So tien hoa hong: " << B << " USD" << endl;
cout << "Tong so tien da thanh toan: " << C << " USD" << endl;

	
		return 0;
}
