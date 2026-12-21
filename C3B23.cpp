#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int LuaChon;
    const double PI = 3.14159;
    cout << "===== MENU TINH DIEN TICH =====" << endl;
    cout << "1. Hinh tron" << endl;
    cout << "2. Hinh chu nhat" << endl;
    cout << "3. Tam giac vuong" << endl;
    cout << "4. Thoat" << endl;
    cout << "Nhap lua chon [1-4]: ";
    cin >> LuaChon;
    cout << fixed << setprecision(2);
    switch (LuaChon)
    {
    case 1:
    {
        double r;
        cout << "Nhap ban kinh: "; cin >> r;
        if (r < 0) cout << "Ban kinh khong hop le";
        else cout << "Dien tich hinh tron: " << PI * r * r;
        break;
    }
    case 2:
    {
        double dai, rong;
        cout << "Nhap chieu dai va chieu rong: "; cin >> dai >> rong;
        if (dai < 0 || rong < 0) cout << "Kich thuoc khong hop le";
        else cout << "Dien tich hinh chu nhat: " << dai * rong;
        break;
    }
    case 3:
    {
        double a, b;
        cout << "Nhap hai canh goc vuong: "; cin >> a >> b;
        if (a < 0 || b < 0) cout << "Canh khong hop le";
        else cout << "Dien tich tam giac: " << 0.5 * a * b;
        break;
    }
    case 4: cout << "Thoat"; break;
    default: cout << "Lua chon khong hop le";
    }
    return 0;
}
