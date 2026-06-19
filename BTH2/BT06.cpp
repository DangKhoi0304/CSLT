#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap 1 so co 3 chu so: ";
    cin >> n;

    int tram = n / 100;
    int chuc = (n / 10) % 10;
    int donVi = n % 10;

    int tong = tram + chuc + donVi;
    int daoNguoc = donVi * 100 + chuc * 10 + tram;

    cout << "Tong 3 chu so la: " << tong << endl;
    cout << "So dao nguoc la: " << daoNguoc << endl;

    return 0;
}