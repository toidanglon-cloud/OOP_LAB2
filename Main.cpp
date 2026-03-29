#include<iostream>
#include "NgayThangNam.h"

using namespace std;
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	NgayThangNam homNay;
	homNay.Nhap();

	NgayThangNam ngayMai = homNay.NgayThangNamTiepTheo();
	ngayMai.Xuat();

}