#include "LapTrinhVien.h"

void LapTrinhVien::nhap() {
    NhanVien::nhap();

    do {
        cout << "Nhap so gio overtime: ";
        cin >> soGioOvertime;

        if (cin.fail() || soGioOvertime < 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "So gio overtime khong hop le! Nhap lai.\n";
        }

    } while (soGioOvertime < 0 || cin.fail());
}

double LapTrinhVien::tinhLuong() const {
    return luongCoBan + soGioOvertime * 200000;
}

void LapTrinhVien::xuat() const {
    cout << "\n[LAP TRINH VIEN]\n";

    NhanVien::xuat();

    cout << setw(15) << soGioOvertime
         << setw(15) << tinhLuong()
         << endl;
}