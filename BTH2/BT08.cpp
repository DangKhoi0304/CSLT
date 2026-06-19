#include <iostream>
using namespace std;

int main() {
    float giaMua, giaBan;
    cout << "Nhap gia mua vao: ";
    cin >> giaMua;

    giaBan = giaMua + (giaMua * 0.6);

    cout << "Gia ban cua mat hang la: " << giaBan << endl;

    return 0;
}