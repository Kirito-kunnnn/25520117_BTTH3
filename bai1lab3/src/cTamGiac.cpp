#include "cTamGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

void CTamGiac::Nhap() {
    A.Nhap("A");
    B.Nhap("B");
    C.Nhap("C");
}

void CTamGiac::Xuat() {
    A.Xuat(); cout << ", "; B.Xuat(); cout << ", "; C.Xuat(); cout << endl;
}

float CTamGiac::KhoangCach(CDiem p1, CDiem p2) {
    return sqrt(pow(p2.GetX() - p1.GetX(), 2) + pow(p2.GetY() - p1.GetY(), 2));
}

int CTamGiac::LoaiTamGiac() {
    float a = KhoangCach(B, C);
    float b = KhoangCach(A, C);
    float c = KhoangCach(A, B);

    if (a + b <= c || a + c <= b || b + c <= a) return -1;

    bool can = (abs(a - b) < 0.01 || abs(b - c) < 0.01 || abs(a - c) < 0.01);
    bool deu = (abs(a - b) < 0.01 && abs(b - c) < 0.01);
    // Kiểm tra Pytago với sai số 0.1
    bool vuong = (abs(a*a + b*b - c*c) < 0.1 || abs(a*a + c*c - b*b) < 0.1 || abs(b*b + c*c - a*a) < 0.1);

    if (deu) return 0;
    if (vuong && can) return 1;
    if (vuong) return 3; // ƯU TIÊN KIỂM TRA VUÔNG TRƯỚC
    if (can) return 2;
    return 4;
}

float CTamGiac::TinhChuVi() { return KhoangCach(A,B) + KhoangCach(B,C) + KhoangCach(A,C); }

float CTamGiac::TinhDienTich() {
    return 0.5f * abs(A.GetX()*(B.GetY()-C.GetY()) + B.GetX()*(C.GetY()-A.GetY()) + C.GetX()*(A.GetY()-B.GetY()));
}

void CTamGiac::TinhTien(float dx, float dy) { A.TinhTien(dx, dy); B.TinhTien(dx, dy); C.TinhTien(dx, dy); }
void CTamGiac::Quay(float rad) { A.Quay(rad); B.Quay(rad); C.Quay(rad); }
void CTamGiac::PhongTo(float k) { A.PhongTo(k); B.PhongTo(k); C.PhongTo(k); }
void CTamGiac::ThuNho(float k) { if(k != 0) PhongTo(1.0f/k); }
