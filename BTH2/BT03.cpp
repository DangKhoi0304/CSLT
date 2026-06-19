#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten;
    int soNgay;
    float tienCong;

    cout << "Nhap ten: ";
    getline(cin, ten);
    cout << "Nhap so ngay lam viec: ";
    cin >> soNgay;
    cout << "Nhap tien cong 1 ngay: ";
    cin >> tienCong;

    cout << "Ten: " << ten << endl;
    cout << "Tien luong nhan duoc: " << soNgay * tienCong << endl;

    return 0;
}