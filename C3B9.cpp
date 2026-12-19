#include <iostream>
using namespace std;
int main()
{
    int cent, nickel, dime, quarter;
    cout << "Nhap so dong cent: ";
    cin >> cent;
    cout << "Nhap so dong nickel: ";
    cin >> nickel;
    cout << "Nhap so dong dime: ";
    cin >> dime;
    cout << "Nhap so dong quarter: ";
    cin >> quarter;
    if (cent < 0 || nickel < 0 || dime < 0 || quarter < 0)
        cout << "So dong xu khong hop le";
    else
    {
        // Theo de bai: quarter bang 35 cent.
        int tong = cent + nickel * 5 + dime * 10 + quarter * 35;
        cout << "Tong so cent: " << tong << endl;
        if (tong == 100)
            cout << "Chuc mung! Ban da thang";
        else if (tong < 100)
            cout << "Tong tien nho hon 1 do la";
        else
            cout << "Tong tien lon hon 1 do la";
    }
    return 0;
}
