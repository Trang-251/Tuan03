#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    srand(time(0));
    int a = rand() % 900 + 100;
    int b = rand() % 900 + 100;
    int traLoi;
    cout << a << " + " << b << " = ? ";
    cin >> traLoi;
    if (traLoi == a + b)
        cout << "Chuc mung";
    else
        cout << "Ket qua khong chinh xac. Ket qua dung la " << a + b;
    return 0;
}
