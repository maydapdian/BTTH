#include <iostream>
#include <string>
using namespace std;

int main() {
    string hoten;
    float toan, van;
    cout << "Nhap ho ten: ";
    getline(cin, hoten);
    cout << "Nhap diem Toan: ";
    cin >> toan;
    cout << "Nhap diem Van: ";
    cin >> van;

    float dtb = (toan + van) / 2;
    cout << "Hoc sinh: " << hoten << endl;
    cout << "Diem trung binh: " << dtb << endl;

    return 0;
}
