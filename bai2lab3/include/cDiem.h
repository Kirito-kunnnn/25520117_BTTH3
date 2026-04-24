#ifndef CDIEM_H
#define CDIEM_H

class CDiem {
private:
    float x, y;
public:
    CDiem();
    CDiem(float x_val, float y_val);
    void Nhap(int stt);
    void Xuat();
    float GetX();
    float GetY();
    void TinhTien(float dx, float dy);
    void Quay(float rad);
    void PhongTo(float k);
};

#endif
