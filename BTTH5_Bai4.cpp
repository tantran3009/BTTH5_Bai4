#include <vector>
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

int main() {

    vector<NhanVien*> ds;

    int n;

    do {
        cout << "Nhap so luong nhan vien: ";
        cin >> n;

        if (cin.fail() || n <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "So luong phai > 0! Nhap lai.\n";
        }

    } while (n <= 0 || cin.fail());

    // ================= NHAP DS =================
    for (int i = 0; i < n; i++) {

        int chon;

        cout << "\n========== NHAN VIEN THU "
             << i + 1 << " ==========\n";

        cout << "1. Lap trinh vien\n";
        cout << "2. Kiem chung vien\n";

        do {
            cout << "Nhap lua chon: ";
            cin >> chon;

            if (cin.fail() || (chon != 1 && chon != 2)) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Lua chon khong hop le! Nhap lai.\n";
            }

        } while (chon != 1 && chon != 2);

        NhanVien* nv = nullptr;

        if (chon == 1)
            nv = new LapTrinhVien;
        else
            nv = new KiemChungVien;

        nv->nhap();

        ds.push_back(nv);
    }

    // ================= XUAT DS =================
    cout << "\n\n========== DANH SACH NHAN VIEN ==========\n";

    for (auto nv : ds) {
        nv->xuat();
    }

    // ================= LUONG TB =================
    double tongLuong = 0;

    for (auto nv : ds)
        tongLuong += nv->tinhLuong();

    double luongTB = tongLuong / ds.size();

    cout << "\n\nLuong trung binh cong ty: "
         << fixed << setprecision(0)
         << luongTB << endl;

    // ================= LUONG < TB =================
    cout << "\n========== NHAN VIEN LUONG < TRUNG BINH ==========\n";

    for (auto nv : ds) {
        if (nv->tinhLuong() < luongTB)
            nv->xuat();
    }

    // ================= LUONG CAO NHAT =================
    NhanVien* maxLuong = ds[0];

    for (auto nv : ds) {
        if (nv->tinhLuong() > maxLuong->tinhLuong())
            maxLuong = nv;
    }

    cout << "\n\n========== NHAN VIEN LUONG CAO NHAT ==========\n";
    maxLuong->xuat();

    // ================= LUONG THAP NHAT =================
    NhanVien* minLuong = ds[0];

    for (auto nv : ds) {
        if (nv->tinhLuong() < minLuong->tinhLuong())
            minLuong = nv;
    }

    cout << "\n\n========== NHAN VIEN LUONG THAP NHAT ==========\n";
    minLuong->xuat();

    // ================= LTV LUONG CAO NHAT =================
    LapTrinhVien* maxLTV = nullptr;

    for (auto nv : ds) {

        LapTrinhVien* ltv =
            dynamic_cast<LapTrinhVien*>(nv);

        if (ltv != nullptr) {

            if (maxLTV == nullptr ||
                ltv->tinhLuong() > maxLTV->tinhLuong()) {
                maxLTV = ltv;
            }
        }
    }

    cout << "\n\n========== LAP TRINH VIEN LUONG CAO NHAT ==========\n";

    if (maxLTV != nullptr)
        maxLTV->xuat();
    else
        cout << "Khong co lap trinh vien.\n";

    // ================= KCV LUONG THAP NHAT =================
    KiemChungVien* minKCV = nullptr;

    for (auto nv : ds) {

        KiemChungVien* kcv =
            dynamic_cast<KiemChungVien*>(nv);

        if (kcv != nullptr) {

            if (minKCV == nullptr ||
                kcv->tinhLuong() < minKCV->tinhLuong()) {
                minKCV = kcv;
            }
        }
    }

    cout << "\n\n========== KIEM CHUNG VIEN LUONG THAP NHAT ==========\n";

    if (minKCV != nullptr)
        minKCV->xuat();
    else
        cout << "Khong co kiem chung vien.\n";

    // ================= GIAI PHONG BO NHO =================
    for (auto nv : ds)
        delete nv;

    return 0;
}