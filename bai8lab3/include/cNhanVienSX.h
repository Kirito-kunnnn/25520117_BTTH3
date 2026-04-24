#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class cNhanVienSX {
private:
    string maNV;
    string hoTen;
    string ngaySinh;
    int soSanPham;
    double donGiaSanPham;

public:
    // Constructor
    cNhanVienSX();
    cNhanVienSX(string ma, string ten, string ns, int sp, double gia);

    // Getter & Setter
    string getMaNV();
    void setMaNV(string ma);
    string getHoTen();
    void setHoTen(string ten);
    string getNgaySinh();
    void setNgaySinh(string ns);
    int getSoSanPham();
    void setSoSanPham(int sp);
    double getDonGiaSanPham();
    void setDonGiaSanPham(double gia);

    // Thao tác chính
    void nhap();
    void xuat();
    double tinhLuong(); // = soSanPham * donGiaSanPham

    // Hàm bổ trợ lấy năm sinh từ chuỗi dd/mm/yyyy
    int layNamSinh();
};

#endif
