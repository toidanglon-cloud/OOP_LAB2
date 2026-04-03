#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	SoPhuc sp1, sp2, kq;
	cout << "Nhap so phuc thu nhat ";
	sp1.Nhap();
	cout << '\n';
	cout << "Nhap so phuc thu hai ";
	sp2.Nhap();

	kq = sp1.Tong(sp2);
	cout << "Tong = "; 
	kq.Xuat(); 
	cout << endl;

	kq = sp1.Hieu(sp2);
	cout << "Hieu = ";
	kq.Xuat();
	cout << endl;

	kq = sp1.Tich(sp2);
	cout << "Tich = ";
	kq.Xuat();
	cout << endl;

	kq = sp1.Thuong(sp2);
	cout << "Thuong = ";
	kq.Xuat();
	cout << endl;
}