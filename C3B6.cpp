#include <iostream>
using namespace std;
int main() {
    double KhoiLuong;
    cout << "Nhap khoi luong cua vat (kg): ";
    cin >> KhoiLuong;
    if (KhoiLuong < 0) {
        cout << "Khoi luong khong hop le!";
        return 0;
    }
    double TrongLuong = KhoiLuong * 9.8;
    cout << "Trong luong: " << TrongLuong << endl;
    if (TrongLuong > 100) cout << "Vat qua nang.";
    else if (TrongLuong < 10) cout << "Vat qua nhe.";
    else cout << "Trong luong cua vat binh thuong.";
    return 0;
}
