#include <iostream>
#include <string>
using namespace std;
int main()
{
    string ten1, ten2, ten3;
    double tg1, tg2, tg3;
    cout << "Nhap ten VDV 1: "; cin >> ten1;
    cout << "Nhap thoi gian VDV 1: "; cin >> tg1;
    cout << "Nhap ten VDV 2: "; cin >> ten2;
    cout << "Nhap thoi gian VDV 2: "; cin >> tg2;
    cout << "Nhap ten VDV 3: "; cin >> ten3;
    cout << "Nhap thoi gian VDV 3: "; cin >> tg3;
    if (tg1 < 0 || tg2 < 0 || tg3 < 0)
    {
        cout << "Thoi gian khong hop le";
        return 0;
    }
    string ten;
    double tg;
    // Sắp xếp tăng dần theo thời gian.
    if (tg1 > tg2) { tg = tg1; tg1 = tg2; tg2 = tg; ten = ten1; ten1 = ten2; ten2 = ten; }
    if (tg1 > tg3) { tg = tg1; tg1 = tg3; tg3 = tg; ten = ten1; ten1 = ten3; ten3 = ten; }
    if (tg2 > tg3) { tg = tg2; tg2 = tg3; tg3 = tg; ten = ten2; ten2 = ten3; ten3 = ten; }
    cout << "Hang nhat: " << ten1 << " - " << tg1 << endl;
    cout << "Hang nhi: " << ten2 << " - " << tg2 << endl;
    cout << "Hang ba: " << ten3 << " - " << tg3;
    return 0;
}
