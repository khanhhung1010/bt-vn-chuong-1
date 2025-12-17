//4. Lượng mưa trung bình
//Viết một chương trình tính toán lượng mưa trung bình trong 3 tháng. Chương trình
//yêu cầu người dùng nhập vào tên của mỗi tháng, như là June, July; và lượng mưa
//(đơn vị đo là inches) của mỗi tháng. Sau đó chương trình hiển thị ra thông báo tương
//tự như sau:
//“Lượng mưa trung bình của tháng June, July, và August là 6.72 inches.”.



#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    float a,b,c,d,e;
	    double A; 
	    
	cout << "luong mua thang 3 cua june : "; cin >> a; 
	cout << "luong mua thang 3 cua July : "; cin >> b; 
	cout << "luong mua thang 3 cua August : "; cin >> c; 
	
	
	A = (a+b+c)/3.0;
	     cout << "luong mua trung binh thang 3 cua june July August :  " << A << " inches." << endl;

    return 0;
}