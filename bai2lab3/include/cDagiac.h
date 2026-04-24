#ifndef CDAGIAC_H
#define CDAGIAC_H
#include "cDiem.h"

class CDaGiac {
private:
    int n;           // Số đỉnh
    CDiem *Vertices; // Mảng động các đỉnh
public:
    CDaGiac();
    ~CDaGiac();
    CDaGiac(const CDaGiac &other);            // Copy Constructor (Quan trọng!)
    CDaGiac& operator=(const CDaGiac &other); // Assignment Operator (Quan trọng!)

    void Nhap();
    void Xuat();
    float TinhChuVi();
    float TinhDienTich();
    void TinhTien(float dx, float dy);
    void Quay(float rad);
    void PhongTo(float k);
    void ThuNho(float k);
};

#endif
