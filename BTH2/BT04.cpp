#include <iostream>
using namespace std;

const float PI = 3.141593;

int main() {
    float r;
    cout << "Nhap ban kinh r: ";
    cin >> r;

    cout << "Dien tich hinh tron la: " << PI * r * r << endl;
    cout << "Chu vi hinh tron la: " << 2 * PI * r << endl;

    return 0;
}