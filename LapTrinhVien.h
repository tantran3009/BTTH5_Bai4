#pragma once
#include "NhanVien1.h"

class LapTrinhVien : public NhanVien {
private:
    int soGioOvertime;

public:
    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
    string loaiNhanVien() const override {
        return "Lap Trinh Vien";
    }
};