#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    char goi;
    int soPhut;
    double tien;
    cout << "Nhap goi dang ky (A/B/C): ";
    cin >> goi;
    cout << "Nhap so phut da su dung: ";
    cin >> soPhut;
    if (soPhut < 0)
    {
        cout << "So phut khong hop le";
        return 0;
    }
    switch (goi)
    {
    case 'A':
    case 'a':
        tien = 39.99;
        if (soPhut > 450)
            tien += (soPhut - 450) * 0.45;
        break;
    case 'B':
    case 'b':
        tien = 59.99;
        if (soPhut > 900)
            tien += (soPhut - 900) * 0.40;
        break;
    case 'C':
    case 'c':
        tien = 69.99;
        break;
    default:
        cout << "Goi dang ky khong hop le";
        return 0;
    }
    cout << fixed << setprecision(2);
    cout << "Tong tien phai tra: $" << tien;
    return 0;
}
