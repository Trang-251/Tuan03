#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double tongCalo, gramChatBeo;
    cout << "Nhap tong luong calo: ";
    cin >> tongCalo;
    cout << "Nhap gram chat beo: ";
    cin >> gramChatBeo;
    double caloChatBeo = gramChatBeo * 9;
    if (tongCalo < 0 || gramChatBeo < 0 || caloChatBeo > tongCalo)
    {
        cout << "So gram chat beo hoac luong calo nhap khong chinh xac";
        return 0;
    }
    if (tongCalo == 0)
    {
        cout << "Khong the tinh ty le khi tong calo bang 0";
        return 0;
    }
    double phanTram = caloChatBeo / tongCalo * 100;
    cout << fixed << setprecision(2);
    cout << "Phan tram calo tu chat beo: " << phanTram << "%" << endl;
    if (phanTram < 30)
        cout << "Thuc pham it chat beo";
    return 0;
}
