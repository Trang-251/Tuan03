#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int LuaChon;
    double KhoangCach, TocDo;
    cout << "===== MENU =====" << endl;
    cout << "1. Khong khi" << endl;
    cout << "2. Nuoc" << endl;
    cout << "3. Thep" << endl;
    cout << "Nhap lua chon: ";
    cin >> LuaChon;
    switch (LuaChon)
    {
    case 1:
        TocDo = 1100;
        break;
    case 2:
        TocDo = 4900;
        break;
    case 3:
        TocDo = 16400;
        break;
    default:
        cout << "Lua chon khong hop le";
        return 0;
    }
    cout << "Nhap khoang cach (feet): ";
    cin >> KhoangCach;
    if (KhoangCach < 0)
        cout << "Khoang cach khong hop le";
    else
    {
        cout << fixed << setprecision(4);
        cout << "Thoi gian: " << KhoangCach / TocDo << " giay";
    }
    return 0;
}
