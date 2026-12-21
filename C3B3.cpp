#include <iostream>
using namespace std;
int main() {
    int ngay, thang, nam;
    cout << "Nhap ngay: "; cin >> ngay;
    cout << "Nhap thang: "; cin >> thang;
    cout << "Nhap 2 chu so cuoi cua nam: "; cin >> nam;

    if (ngay < 1 || ngay > 31 || thang < 1 || thang > 12 || nam < 0 || nam > 99) {
        cout << "Du lieu khong hop le!";
    } else if (ngay * thang == nam) {
        cout << "Ngay phep thuat.";
    } else {

        cout << "Khong phai ngay phep thuat.";
    }
    return 0;
}
