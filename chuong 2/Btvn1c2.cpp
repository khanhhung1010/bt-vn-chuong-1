//1. Số dặm trên mỗi Gallon (Bắt buộc)
//Viết chương trình tính toán mức tiêu thụ xăng của ô tô. Chương trình này sẽ yêu cầu
//người dùng nhập số gallon xăng xe có thể chứa, và nhập số dặm nó có thể đi được khi
//được đổ đầy xăng. Sau đó nó sẽ hiển thịsố dặm có thể được lái đi trên mỗi gallon xăng.


#include <iostream>
using namespace std;

int main() {
    float gallon,  dam,   mpg;      

    cout << "Nhap so gallon xang: ";
    cin >> gallon;

    cout << "Nhap so dam xe di duoc: ";
    cin >> dam;

    mpg = dam / gallon;

    cout << "So dam tren moi gallon xang la: " << mpg << endl;

    return 0;
}
