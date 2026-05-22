#include "KiemChungVien.h"

void KiemChungVien::nhap() {
    NhanVien::nhap();

    do {
        cout << "Nhap so loi phat hien: ";
        cin >> soLoiPhatHien;

        if (cin.fail() || soLoiPhatHien < 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "So loi khong hop le! Nhap lai.\n";
        }

    } while (soLoiPhatHien < 0 || cin.fail());
}

double KiemChungVien::tinhLuong() const {
    return luongCoBan + soLoiPhatHien * 50000;
}

void KiemChungVien::xuat() const {
    cout << "\n[KIEM CHUNG VIEN]\n";

    NhanVien::xuat();

    cout << setw(15) << soLoiPhatHien
         << setw(15) << tinhLuong()
         << endl;
}
