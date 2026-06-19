#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float x1, y1, x2, y2, khoangCach;

    cout << "Nhap toa do diem thu 1: ";
    cin >> x1 >> y1;
    cout << "Nhap toa do diem thu 2: ";
    cin >> x2 >> y2;

    khoangCach = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

    cout << "Khoang cach giua 2 diem la: " << khoangCach << endl;

    return 0;
}