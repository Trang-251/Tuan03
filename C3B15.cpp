#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double TrongLuong, KhoangCach, PhiMoiDam;
    cout << "Nhap trong luong goi (kg): ";
    cin >> TrongLuong;
    cout << "Nhap khoang cach van chuyen (dam): ";
    cin >> KhoangCach;
    if (TrongLuong <= 0 || TrongLuong > 20 ||
        KhoangCach < 10 || KhoangCach > 3000)
    {
        cout << "Thong tin khong hop le";
        return 0;
    }
    if (TrongLuong < 2) PhiMoiDam = 1.10;
    else if (TrongLuong < 6) PhiMoiDam = 2.20;
    else if (TrongLuong < 10) PhiMoiDam = 3.70;
    else PhiMoiDam = 4.80;
    cout << fixed << setprecision(2);
    cout << "Phi van chuyen: $" << PhiMoiDam * KhoangCach;
    return 0;
}
