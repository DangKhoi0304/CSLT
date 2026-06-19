#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float a, b, c, p, s;
    cout << "Nhap canh a: ";
    cin >> a;
    cout << "Nhap canh b: ";
    cin >> b;
    cout << "Nhap canh c: ";
    cin >> c;

    p = (a + b + c) / 2;
    s = sqrt(p * (p - a) * (p - b) * (p - c));

    cout << "Dien tich tam giac la: " << s << endl;

    return 0;
}