//3. Điểm trung bình của bài kiểm tra (Bắt buộc)
//Viết một chương yêu cầu nhập điểm của 5 bài kiểm tra. Chương trình thực hiện tính
//toán giá trị trung bình của 5 bài kiểm tra này sau đó hiển thị lên màn hình. Số được
//hiển thị phải được định dạng theo kí hiệu fixed-point, với độ chính xác là 1 đằng sau
//dấu phẩy





#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float a,b,c,d,e;
	    double A; 
	
	cout << "bai kiem tra so 1 : "; cin >> a; 
	cout << "bai kiem tra so s : "; cin >> b; 
	cout << "bai kiem tra so 3 : "; cin >> c; 
	cout << "bai kiem tra so 4 : "; cin >> d; 
	cout << "bai kiem tra so 5 : "; cin >> e; 
    
	A = (a + b + c + d + e) / 5.0;


    
    
     cout << "diem trung binh cua ban la :  " << A << " diem." << endl;

    return 0;
}