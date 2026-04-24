#ifndef CDIEM_H
#define CDIEM_H

class CDiem {
private:
    float x, y;
public:
    CDiem();
    CDiem(float x, float y);
    void Nhap(const char* tenDinh);
    void Xuat();
    float GetX();
    float GetY();
    void SetXY(float x_val, float y_val); // Dùng để gán tọa độ nhanh
    void TinhTien(float dx, float dy);
    void Quay(float rad);
    void PhongTo(float k);
};

#endif
