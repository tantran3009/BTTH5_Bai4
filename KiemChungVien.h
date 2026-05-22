#pragma once
#include "NhanVien1.h"

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
    string loaiNhanVien() const override {
        return "Kiem Chung Vien";
    }
};