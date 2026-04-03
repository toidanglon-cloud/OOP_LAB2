#include "ThoiGian.h"
#include <iostream>
#include <iomanip>
#include <limits> 

using namespace std;
void ThoiGian::Nhap() {
    bool hople = false;
    while (!hople) {
        cout << "Nhap thoi gian (Gio Phut Giay) cach nhau boi khoang trang: ";
        cin >> iGio >> iPhut >> iGiay;
        if (cin.fail()) {
            cout << "[Loi] Ban phai nhap so nguyen! Vui long nhap lai.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        if (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59) {
            cout << "[Loi] Thoi gian khong hop le! (Gio: 0-23, Phut: 0-59, Giay: 0-59). Vui long nhap lai.\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            hople = true;
        }
    }
}
void ThoiGian::Xuat() {
    cout << setfill('0') << setw(2) << iGio << ":"
        << setfill('0') << setw(2) << iPhut << ":"
        << setfill('0') << setw(2) << iGiay;
}
void ThoiGian::TinhCongThemMotGiay() {
    iGiay++;

    if (iGiay >= 60) {
        iGiay = 0;
        iPhut++;
        if (iPhut >= 60) {
            iPhut = 0;
            iGio++;
            if (iGio >= 24) {
                iGio = 0;
            }
        }
    }
}