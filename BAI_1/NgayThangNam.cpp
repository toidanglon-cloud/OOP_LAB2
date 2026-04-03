#include "NgayThangNam.h"
#include <iostream>

using namespace std;



void NgayThangNam::Nhap() {
	bool Hople = false;
	while (Hople == false) {
		cout << "Nhap ngay thang nam (cach nhau boi khoan trang): ";
		cin >> iNgay >> iThang >> iNam;
		if (cin.fail()) {
			cout << "Chi nhap so tu nhien: "<<'\n';
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		if (iNgay < 1 || iThang < 1 || iThang>12 ){
			cout<<"Loi nhap thang khong ton tai! Vui long nhap lai! "<<'\n';
			continue;
		}
		if (iNam <= 0) {
			cout << "Loi nhap nam khong ton tai! Vui long nhap lai! " << '\n';
			continue;
		}
		int maxday = 31;
		switch (iThang) {
		case 4: case 6: case 9: case 11:
			maxday = 30;
			break;
		case 2:
			if (iNam % 400 == 0 || (iNam % 4 == 0 && iNam % 100 != 100)) {
				maxday = 29;
			}
			else maxday = 28;
		}
		if (iNgay > maxday) {
			cout << "Thang " << iThang << " Nam " << iNam << " toi da " << maxday << " ngay! Vui long nhap lai! "<<'\n';
		}
		else Hople = true;
	}
	
}
NgayThangNam NgayThangNam::NgayThangNamTiepTheo() {
	NgayThangNam kq;
	kq.iNgay = iNgay;
	kq.iThang = iThang;
	kq.iNam = iNam;

	int maxDays = 31;
	switch (kq.iThang) {
	case 4: case 6: case 9: case 11:
		maxDays = 30;
		break;
	case 2:
		if ((kq.iNam % 4 == 0 && kq.iNam % 100 != 0) || kq.iNam % 400 == 0) {
			maxDays = 29;
		}
		else maxDays = 28;
		break;
	}
	kq.iNgay++;
	if (kq.iNgay > maxDays) {
		kq.iThang += 1;
		kq.iNgay = 1;
		if (kq.iThang > 12) {
			kq.iNam += 1;
			kq.iThang = 1;
		}
	}
	return kq;
}
void NgayThangNam::Xuat() {
	cout << iNgay << "/" << iThang << "/" << iNam;
}