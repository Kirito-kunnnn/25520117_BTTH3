#include "cDaGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

CDaGiac::CDaGiac() : n(0), Vertices(nullptr) {}

CDaGiac::~CDaGiac() { delete[] Vertices; }

// Xử lý Deep Copy để có thể gán dgRun = dgGoc an toàn
CDaGiac::CDaGiac(const CDaGiac &other) {
    n = other.n;
    Vertices = new CDiem[n];
    for (int i = 0; i < n; i++) Vertices[i] = other.Vertices[i];
}

CDaGiac& CDaGiac::operator=(const CDaGiac &other) {
    if (this != &other) {
        delete[] Vertices;
        n = other.n;
        Vertices = new CDiem[n];
        for (int i = 0; i < n; i++) Vertices[i] = other.Vertices[i];
    }
    return *this;
}

void CDaGiac::Nhap() {
    do {
        cout << "Nhap so dinh da giac (n >= 3): ";
        cin >> n;
    } while (n < 3);

    delete[] Vertices;
    Vertices = new CDiem[n];
    for (int i = 0; i < n; i++) Vertices[i].Nhap(i + 1);
}

void CDaGiac::Xuat() {
    for (int i = 0; i < n; i++) {
        Vertices[i].Xuat();
        if (i < n - 1) cout << ", ";
    }
    cout << endl;
}

float CDaGiac::TinhChuVi() {
    float p = 0;
    for (int i = 0; i < n; i++) {
        CDiem p1 = Vertices[i];
        CDiem p2 = Vertices[(i + 1) % n];
        p += sqrt(pow(p2.GetX() - p1.GetX(), 2) + pow(p2.GetY() - p1.GetY(), 2));
    }
    return p;
}

float CDaGiac::TinhDienTich() {
    float area = 0;
    for (int i = 0; i < n; i++) {
        int j = (i + 1) % n;
        area += Vertices[i].GetX() * Vertices[j].GetY();
        area -= Vertices[j].GetX() * Vertices[i].GetY();
    }
    return abs(area) / 2.0f;
}

void CDaGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < n; i++) Vertices[i].TinhTien(dx, dy);
}

void CDaGiac::Quay(float rad) {
    for (int i = 0; i < n; i++) Vertices[i].Quay(rad);
}

void CDaGiac::PhongTo(float k) {
    for (int i = 0; i < n; i++) Vertices[i].PhongTo(k);
}

void CDaGiac::ThuNho(float k) { if (k != 0) PhongTo(1.0f / k); }
