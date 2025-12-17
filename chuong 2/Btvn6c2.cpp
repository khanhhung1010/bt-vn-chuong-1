//6. Điều chỉnh các thành phần (Bắt buộc)
//Công thức làm bánh với các thành phần như sau:
//− 1.5 cốc đường
//− 1 cốc bơ
//− 2.75 cốc bột
//Với các phần như trên cho ra 48 chiếc bánh. Bạn hãy viết một chương trình yêu cầu
//người dùng nhập số lượng chiếc bánh mà họ muốn làm, sau đó hiển thị ra tỉ lệ của
//các thành phần theo công thức trên để đủ làm được số chiếc bánh mà họ muốn.








//
//0.03125 a
//0.02083333333 b
//0.05729166666 c

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float a,b,c,d,e;
	    double A,B,C,D;
	    
	    cout << "nhap so banh muon lam  : "; cin >> a; 
	    
	    B = 1.5/48 * a;
	    C = 1.0/48 * a;
	    D = 2.75/48 * a;
	        cout << fixed << setprecision(2);
		cout << "   dg :  " << B << " coc." << endl;
		cout << "   bo :  " << C << " coc." << endl;
		cout << "    bot :  " << D << " coc" << endl;
		 return 0;
}