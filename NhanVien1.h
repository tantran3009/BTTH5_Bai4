#pragma once
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class NhanVien {
protected:
    string maNV;
    string hoTen;
    int tuoi;
    string soDT;
    string email;
    double luongCoBan;

public:
    virtual ~NhanVien() {}

    virtual void nhap();
    virtual void xuat() const;
    virtual double tinhLuong() const = 0;
    virtual string loaiNhanVien() const = 0;

    double getLuong() const {
        return tinhLuong();
    }
};