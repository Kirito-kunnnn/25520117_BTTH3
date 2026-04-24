#include "Diem.h"
#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

CDiem::CDiem() { x = y = 0; }
CDiem::CDiem(float x_val, float y_val) { x = x_val; y = y_val; }

void CDiem::SetXY(float x_val, float y_val) { x = x_val; y = y_val; }
float CDiem::GetX() { return x; }
float CDiem::GetY() { return y; }

void CDiem::Nhap(const char* tenDinh) {
    cout << "Nhap toa do dinh " << tenDinh << ":" << endl;
    while (true) {
        cout << "  Nhap x: ";
        if (cin >> x) break;
        cout << "Loi! Nhap lai x: ";
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    while (true) {
        cout << "  Nhap y: ";
        if (cin >> y) break;
        cout << "Loi! Nhap lai y: ";
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void CDiem::Xuat() { cout << "(" << x << "," << y << ")"; }

void CDiem::TinhTien(float dx, float dy) { x += dx; y += dy; }

void CDiem::Quay(float rad) {
    float oldX = x, oldY = y;
    x = oldX * cos(rad) - oldY * sin(rad);
    y = oldX * sin(rad) + oldY * cos(rad);
}

void CDiem::PhongTo(float k) { x *= k; y *= k; }
