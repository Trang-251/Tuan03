#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int soLuong;
    const double gia = 99;
    cout << "Nhap so luong san pham: ";
    cin >> soLuong;
    if (soLuong < 0)
        cout << "So luong khong hop le";
    else
    {
        double chietKhau = 0;
        if (soLuong >= 10 && soLuong <= 19) chietKhau = 0.20;
        else if (soLuong >= 20 && soLuong <= 49) chietKhau = 0.30;
        else if (soLuong >= 50 && soLuong <= 99) chietKhau = 0.40;
        else if (soLuong > 100) chietKhau = 0.50;
        double tong = soLuong * gia * (1 - chietKhau);
        cout << fixed << setprecision(2);
        cout << "Chiet khau: " << chietKhau * 100 << "%" << endl;
        cout << "Tong chi phi: $" << tong;
    }
    return 0;
}