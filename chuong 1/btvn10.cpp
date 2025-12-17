//10. Số dặm trên mỗi gallon
//Một chiếc xe ô tô có thể chứa được 15 gallon xăng và có thể di chuyển được 375
//dặm trước khi cần nạp lại. Viết chương trình tính toán số dặm trên mỗi gallon mà xe
//có thể đi được. Hiển thị nó ra màn hình.



//mimhf muốn kiểu nhaapj cả số mấy lần dổ bình săng và 
// đổ bao nhjie lit săng

#include <iostream>
using namespace std;

int main() {
	
	float a,b, tong_gallon,tong_lan_do;
	 cout << " nhap so gallon xang "  ; cin >> a ;
//   cout << " nhap so lan bon full binh "  ; cin >> b ;
   
   
   
    tong_gallon=( a)*375;
//    tong_lan_do= ( b*15 )*375;
 	cout << "so dam di dc  = " <<    tong_gallon <<" dam" << endl;
// 	cout << " gia tri so dam di dc bang so lan do  = " << tong_lan_do <<"dam" << endl;
	return 0;
}
