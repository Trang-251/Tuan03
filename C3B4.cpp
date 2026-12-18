#include <iostream>
using namespace std;
int main() {
    double Dai1, Rong1, Dai2, Rong2;
    cout << "Nhap chieu dai va rong hinh chu nhat 1: ";
    cin >> Dai1 >> Rong1;
    cout << "Nhap chieu dai va rong hinh chu nhat 2: ";
    cin >> Dai2 >> Rong2;

    if (Dai1 <= 0 || Rong1 <= 0 || Dai2 <= 0 || Rong2 <= 0) {
        cout << "Kich thuoc phai lon hon 0!";
        return 0;
    }
    double s1 = Dai1 * Rong1, s2 = Dai2 * Rong2;
    cout << "Dien tich hinh 1: " << s1 << endl;
    cout << "Dien tich hinh 2: " << s2 << endl;
    if (s1 > s2) cout << "Hinh chu nhat 1 co dien tich lon hon.";
    else if (s1 < s2) cout << "Hinh chu nhat 2 co dien tich lon hon.";
    else cout << "Hai hinh co dien tich bang nhau.";
    return 0;
}
