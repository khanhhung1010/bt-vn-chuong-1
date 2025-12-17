//7. Rạp chiếu phim
//Một rạp chiếu phim được giữ lại 20% tổng doanh thu thu được từ việc bán vé. Phần
//còn lại chuyển cho nhà phân phối phim. Viết chương trình tính số tiền cho phòng vé
//và nhà phân phối. Chương trình cần yêu cầu nhập tên phim, số vé cho người lớn và
//số vé cho trẻ em đã được bán.
//Biết:
//- Giá vé cho người lớn là 10 đô la;
//- Giá vé cho trẻ em là 6 đô la.


//
//20% tông doanh thu
//80% cho nhà phân phối
//
//chương chình tính số tiền phòng vé và nhà ohaan phối
//
//
//nhập tên phim : 
//tổng só vé ng lớn  : 10$
//tổng số b=vé trẻ em a :  6%
//


#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    float b,c,d,e;
	    double A,B,C,D,E;
	    string a; 
	    cout<<"nhap ten phim  : ";  cin >> a;
	    cout << "nhap so ve ng lon  : "; cin >> b; 
	    cout << "nhap so ve tre em  : "; cin >> c; 
	
	
	A=(b*10);
	B=(c*6);
	C = A+B;
	D=(A+B)*0.2;
	E=C-D;
		cout << "tong so tien thu dc la  :  " << C << " $" << endl;
		cout << "so tien phong ve thu dc la  :  " << D << " $" << endl;
		cout << "so tien phan phoi thu dc la  :  " << E << " $" << endl;
	
		 return 0;
}
	
	
