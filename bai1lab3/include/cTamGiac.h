#ifndef CTAMGIAC_H
#define CTAMGIAC_H
#include "Diem.h"

class CTamGiac {
private:
    CDiem A, B, C;
public:
    void Nhap();
    void Xuat();
    int LoaiTamGiac();
    float TinhChuVi();
    float TinhDienTich();
    void TinhTien(float dx, float dy);
    void Quay(float rad);
    void PhongTo(float k);
    void ThuNho(float k);
private:
    float KhoangCach(CDiem p1, CDiem p2);
};

#endif
