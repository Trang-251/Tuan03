#include <iostream>
using namespace std;
int main()
{
    int thang, nam;
    cout << "Nhap thang (1-12): ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    if (thang < 1 || thang > 12 || nam < 0)
    {
        cout << "Du lieu khong hop le";
        return 0;
    }
    bool namNhuan = (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
    int soNgay;
    switch (thang)
    {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        soNgay = 31; break;
        case 4: case 6: case 9: case 11:
        soNgay = 30; break;
        case 2:
        soNgay = namNhuan ? 29 : 28; break;
    }
    cout << "So ngay: " << soNgay;
    return 0;
}