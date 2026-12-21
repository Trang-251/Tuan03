#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int luaChon;
    double thoiGian, tocDo;
    cout << "===== MENU CHON LOAI KHI =====" << endl;
    cout << "1. Carbon Dioxide" << endl;
    cout << "2. Khong khi" << endl;
    cout << "3. Helium" << endl;
    cout << "4. Hydro" << endl;
    cout << "Nhap lua chon: ";
    cin >> luaChon;
    switch (luaChon)
    {
        case 1: tocDo = 258.0; break;
        case 2: tocDo = 331.5; break;
        case 3: tocDo = 972.2; break;
        case 4: tocDo = 1270.0; break;
        default:
        cout << "Lua chon khong hop le";
        return 0;
        }

        cout << "Nhap thoi gian (0-30 giay): ";
        cin >> thoiGian;
        if (thoiGian < 0 || thoiGian > 30)
        cout << "Thoi gian khong hop le";
        else
        {
            cout << fixed << setprecision(2);
            cout << "Khoang cach: " << tocDo * thoiGian << " met";
            }
    return 0;
}
