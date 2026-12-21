#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double gioBatDau;
    int soPhut;
    cout << "Nhap thoi gian bat dau (HH.MM): ";
    cin >> gioBatDau;
    cout << "Nhap so phut goi: ";
    cin >> soPhut;
    int gio = (int)gioBatDau;
    int phut = (int)((gioBatDau - gio) * 100 + 0.0001);
    if (gioBatDau < 0 || gio > 23 || phut < 0 || phut > 59 ||
        soPhut < 0 || (gio == 23 && phut > 59))
    {
        cout << "Thoi gian hoac so phut khong hop le";
        return 0;
    }
    double gia;
    int tongPhut = gio * 60 + phut;
    if (tongPhut <= 6 * 60 + 59) gia = 0.05;
    else if (tongPhut <= 19 * 60) gia = 0.45;
    else gia = 0.20;
    cout << fixed << setprecision(2);
    cout << "Cuoc phi: " << soPhut * gia << " cent";
    return 0;
}
