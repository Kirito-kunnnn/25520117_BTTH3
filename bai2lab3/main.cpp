#include <iostream>
#include <limits>
#include "cDaGiac.h"

using namespace std;

float NhapLieu(const char* prompt) {
    float val;
    while (true) {
        cout << prompt;
        if (cin >> val) return val;
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Loi! Nhap lai so: ";
    }
}

int main() {
    CDaGiac dgGoc, dgRun;

    cout << "=== BUOC 1: NHAP DA GIAC ===\n";
    dgGoc.Nhap();
    cout << "\nToa do goc: "; dgGoc.Xuat();

    cout << "\n=== BUOC 2: TINH TOAN (Hinh goc) ===\n";
    cout << "-> Chu vi: " << dgGoc.TinhChuVi() << endl;
    cout << "-> Dien tich: " << dgGoc.TinhDienTich() << endl;

    // TỊNH TIẾN
    cout << "\n=== BUOC 3: TINH TIEN (Tu toa do goc) ===\n";
    float dx = NhapLieu("Nhap dx: "), dy = NhapLieu("Nhap dy: ");
    dgRun = dgGoc; // Deep copy hoạt động nhờ operator=
    dgRun.TinhTien(dx, dy);
    cout << "Ket qua: "; dgRun.Xuat();

    // QUAY
    cout << "\n=== BUOC 4: QUAY (Tu toa do goc) ===\n";
    float goc = NhapLieu("Nhap goc quay (do): ");
    dgRun = dgGoc; // Reset về gốc
    dgRun.Quay(goc * 3.14159265f / 180.0f);
    cout << "Ket qua: "; dgRun.Xuat();

    // PHÓNG TO
    cout << "\n=== BUOC 5: PHONG TO (Tu toa do goc) ===\n";
    float kp = NhapLieu("Nhap k phong to: ");
    dgRun = dgGoc; // Reset về gốc
    dgRun.PhongTo(kp);
    cout << "Ket qua: "; dgRun.Xuat();

    // THU NHỎ
    cout << "\n=== BUOC 6: THU NHO (Tu toa do goc) ===\n";
    float kt = NhapLieu("Nhap k thu nho: ");
    dgRun = dgGoc; // Reset về gốc
    dgRun.ThuNho(kt);
    cout << "Ket qua: "; dgRun.Xuat();

    return 0;
}
