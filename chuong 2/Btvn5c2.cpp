//5. Tỉ lệ nam và nữ
//Viết một chương trình yêu cầu người dùng nhập vào số lượng người nam và số lượng
//người nữ của một lớp. Chương trình sẽ hiển thị tỉ lệ phần trăm của nam và nữ ra màn hình. 

//Gợi ý: Giả sử có 8 nam và 12 nữ trong một lớp. Do đó tổng sĩ số của lớp là 20. Tỉ lệ
//phần trăm của nam có thể được tính bằng công thức 8 : 20 = 0.4 hoặc 40 phần trăm. Tỉ
//lệ phần trăm của nữ có thể được tính bằng công thức 12 : 20 = 0.6 hoặc 60 phần trăm.









#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    float a,b,c,d,e;
	    double A,B,C; 
	    cout << "so lg nam : "; cin >> a; 
	    cout << "so lg nu : "; cin >> b; 
	    
	    A =    ((a/(a+b))*100)   ;      
		B =			((b/(a+b))*100) ;	
		C = a+b;
		
		cout << "  ti le pham tram nam trong lop :  " << A << " %." << endl;
		cout << "  ti le pham tram nu trong lop :  " << B << " %." << endl;
		cout << "  tong hs  trong lop :  " << C << " hs" << endl;
		 return 0;
}
		         