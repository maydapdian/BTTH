#include <iostream>
using namespace std;

// Hàm kiểm tra năm nhuận
bool namnhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int main() {
    int d, m, y;
    cout << "Nhap ngay thang nam: ";
    cin >> d >> m >> y;

    // Số ngày tối đa của từng tháng
    int ngay[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};

    // Nếu là tháng 2 và năm nhuận thì có 29 ngày
    if (m == 2 && namnhuan(y)) {
        ngay[2] = 29;
    }

    // Tính ngày kế tiếp
    d++;
    if (d > ngay[m]) {
        d = 1;
        m++;
        if (m > 12) {
            m = 1;
            y++;
        }
    }

    cout << "Ngay ke tiep: " << d << "/" << m << "/" << y << endl;
    return 0;
}
