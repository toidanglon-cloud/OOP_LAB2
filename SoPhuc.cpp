#include "SoPhuc.h"
#include <iostream>
#include <limits>



void SoPhuc::Nhap() {
	bool Hople = false;
	while (Hople == false) {
		cout << "nhap lan luot so thuc va so ao ( cach nhau boi khoang trang ): ";
		cin >> iThuc >> iAo;
		if (cin.fail())
		{
			cout << "Nhap loi! Vui long nhap lai!\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		else Hople = true;
	}

}
void SoPhuc::Xuat() {
	if (iAo < 0) {
		cout << iThuc << " - " << -iAo << "i";
	}
	else cout << iThuc << " + " << iAo << "i";
}
SoPhuc SoPhuc::Tong(SoPhuc a) {
	SoPhuc kq;
	kq.iThuc = this->iThuc + a.iThuc;
	kq.iAo = this->iAo + a.iAo;
	return kq;
}
SoPhuc SoPhuc::Hieu(SoPhuc a) {
	SoPhuc kq;
	kq.iThuc = this->iThuc - a.iThuc;
	kq.iAo = this->iAo - a.iAo;
	return kq;
}
SoPhuc SoPhuc::Tich(SoPhuc a) {
	SoPhuc kq;
	kq.iThuc = this->iThuc * a.iThuc - this->iAo * a.iAo;
	kq.iAo = this->iThuc * a.iAo + this->iAo * a.iThuc;
	return kq; 
}
SoPhuc SoPhuc::Thuong(SoPhuc a) {
	SoPhuc kq;
	kq.iThuc = 0;
	kq.iAo = 0;
	double mauSo = a.iThuc * a.iThuc + a.iAo * a.iAo;

	if(mauSo == 0) {
		cout << "Phep tinh thuong khong the thuc hien(so phuc thu hai bang khong)!\n";
	}
	else {
		kq.iThuc = (this->iThuc * a.iThuc + this->iAo * a.iAo) / mauSo;
		kq.iAo = (this->iAo * a.iThuc - this->iThuc * a.iAo) / mauSo;
	}
	return kq;
}