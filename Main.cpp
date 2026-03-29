#include <iostream>
#include "PhanSo.h"

using namespace std;

int main() {
    PhanSo a, b;

   
    a.Nhap(); 
    b.Nhap();
    a.RutGon();
    cout << "Phan so A sau khi rut gon: ";
    a.Xuat();
    cout << "\n";

    b.RutGon();
    cout << "Phan so B sau khi rut gon: ";
    b.Xuat();
    cout << "\n";

    PhanSo tong = a.Tong(b);
    cout << "Tong (A + B) = ";
    tong.Xuat();
    cout << "\n";

    PhanSo hieu = a.Hieu(b);
    cout << "Hieu (A - B) = ";
    hieu.Xuat();
    cout << "\n";

    PhanSo tich = a.Tich(b);
    cout << "Tich (A * B) = ";
    tich.Xuat();
    cout << "\n";

    cout << "Thuong (A / B) = ";
    PhanSo thuong = a.Thuong(b);
    thuong.Xuat();
    cout << "\n";


    int cmp = a.SoSanh(b);
    cout << "Ket qua so sanh: ";
    if (cmp == 1) {
        cout << "Phan so A LON HON Phan so B\n";
    }
    else if (cmp == 0) {
        cout << "Phan so A BANG Phan so B\n";
    }
    else {
        cout << "Phan so A NHO HON Phan so B\n";
    }

    return 0;
}