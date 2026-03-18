#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int tu, mau;
    cout << "Nhap tu so: ";
    cin >> tu;
    cout << "Nhap mau so: ";
    cin >> mau;

    int ucln = __gcd(tu, mau);
    tu /= ucln;
    mau /= ucln;

    cout << "Phan so rut gon: " << tu << "/" << mau << endl;
    return 0;
}
