#include "cDiem.h"
#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

CDiem::CDiem() : x(0), y(0) {}
CDiem::CDiem(float x_val, float y_val) : x(x_val), y(y_val) {}

float CDiem::GetX() { return x; }
float CDiem::GetY() { return y; }

void CDiem::Nhap(int stt) {
    cout << "  Nhap toa do dinh thu " << stt << ":" << endl;
    while (true) {
        cout << "    x: ";
        if (cin >> x) break;
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    while (true) {
        cout << "    y: ";
        if (cin >> y) break;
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
