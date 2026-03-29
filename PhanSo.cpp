#include <iostream>
#include <cmath>
#include <limits> 
#include "PhanSo.h"

using namespace std;

// Hàm tìm Ước chung lớn nhất 
int UCLN(int a, int b) {
    if (b == 0) return a;
    return UCLN(b, a % b);
}
void PhanSo::Nhap() {
    while (true) {
        cout << "Nhap tu so: ";
        if (cin >> iTu) {
            break;
        }
        else {
            cout << "[Loi] Vui long chi nhap so nguyen!\n";
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        }
    }
    while (true) {
        cout << "Nhap mau so (khac 0): ";
        if (cin >> iMau) {
            if (iMau == 0) {
                cout << "[Loi] Mau so phai khac 0!\n";
            }
            else {
                break;
            }
        }
        else {
            cout << "[Loi] Vui long chi nhap so nguyen!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

void PhanSo::Xuat() {
    if (iTu == 0) {
        cout << "0";
    }
    else if (iMau == 1) {
        cout << iTu;
    }
    else {
        cout << iTu << "/" << iMau;
    }
}

void PhanSo::RutGon() {
    if (iTu == 0) {
        iMau = 1;
        return;
    }

    int ucln = UCLN(abs(iTu), abs(iMau));
    iTu /= ucln;
    iMau /= ucln;
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}

PhanSo PhanSo::Tong(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau + ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Hieu(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau - ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Tich(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Thuong(PhanSo ps) {
    PhanSo kq;
    if (ps.iTu == 0) {
        cout << "[Loi: Khong the chia cho 0!] -> Tra ve: ";
        kq.iTu = 0;
        kq.iMau = 1;
        return kq;
    }
    kq.iTu = iTu * ps.iMau;
    kq.iMau = iMau * ps.iTu;
    kq.RutGon();
    return kq;
}

int PhanSo::SoSanh(PhanSo ps) {
    int left = iTu * ps.iMau;
    int right = ps.iTu * iMau;

    if (left > right) return 1;
    if (left == right) return 0;
    return -1;
}