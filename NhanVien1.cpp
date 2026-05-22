#include "NhanVien1.h"

bool kiemTraEmail(string email) {
    return email.find('@') != string::npos;
}

void NhanVien::nhap() {
    cin.ignore();

    cout << "Nhap ma nhan vien: ";
    getline(cin, maNV);

    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    do {
        cout << "Nhap tuoi: ";
        cin >> tuoi;

        if (cin.fail() || tuoi <= 0 || tuoi > 100) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Tuoi khong hop le! Nhap lai.\n";
        }

    } while (tuoi <= 0 || tuoi > 100 || cin.fail());

    cin.ignore();

    do {
        cout << "Nhap so dien thoai: ";
        getline(cin, soDT);

        if (soDT.length() < 9 || soDT.length() > 11)
            cout << "So dien thoai khong hop le! Nhap lai.\n";

    } while (soDT.length() < 9 || soDT.length() > 11);

    do {
        cout << "Nhap email: ";
        getline(cin, email);

        if (!kiemTraEmail(email))
            cout << "Email khong hop le! Nhap lai.\n";

    } while (!kiemTraEmail(email));

    do {
        cout << "Nhap luong co ban: ";
        cin >> luongCoBan;

        if (cin.fail() || luongCoBan < 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Luong co ban khong hop le! Nhap lai.\n";
        }

    } while (luongCoBan < 0 || cin.fail());
}

void NhanVien::xuat() const {
    cout << left
         << setw(12) << maNV
         << setw(25) << hoTen
         << setw(8) << tuoi
         << setw(15) << soDT
         << setw(30) << email
         << setw(15) << fixed << setprecision(0) << luongCoBan;
}
