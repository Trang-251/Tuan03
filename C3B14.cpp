#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double soDu;
    int soSec;
    cout << "Nhap so du tai khoan: ";
    cin >> soDu;
    cout << "Nhap so sec su dung: ";
    cin >> soSec;
    if (soDu < 0 || soSec < 0)
    {
        cout << "Du lieu khong hop le";
        return 0;
    }
    double phiSec;
    if (soSec <= 20) phiSec = soSec * 0.10;
    else if (soSec <= 39) phiSec = soSec * 0.08;
    else if (soSec <= 59) phiSec = soSec * 0.06;
    else phiSec = soSec * 0.04;
    double phiCoDinh = 10;
    double phiSoDu = (soDu < 400) ? 15 : 0;
    cout << fixed << setprecision(2);
    cout << "Phi co dinh: $" << phiCoDinh << endl;
    cout << "Phi su dung sec: $" << phiSec << endl;
    cout << "Phi so du thap: $" << phiSoDu << endl;
    cout << "Tong phi: $" << phiCoDinh + phiSec + phiSoDu;
    return 0;
}