#include <iostream>
#include "ThoiGian.h"

using namespace std;

int main() {
    ThoiGian tg; 
    tg.Nhap();
    cout << "Thoi gian ban vua nhap la: ";
    tg.Xuat();
    cout << "\n";
    tg.TinhCongThemMotGiay();
    cout << "Thoi gian SAU KHI cong them 1 giay la: ";
    tg.Xuat();
    cout << "\n";
    return 0;
}