#include <iostream>
#include <limits>
#include <string>
#include "cTamGiac.h"

using namespace std;

float NhapSoThongSo(const char* prompt) {
    float n;
    while (true) {
        cout << prompt;
        if (cin >> n) return n;
        cout << "Loi! Nhap lai con so: ";
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    CTamGiac tgGoc, tgRun;
    string tenLoai[] = {"Tam giac Deu", "Tam giac Vuong Can", "Tam giac Can", "Tam giac Vuong", "Tam giac Thuong"};

    // BUOC 1 & 2
    cout << "=== BUOC 1: NHAP DU LIEU TAM GIAC ===\n";
    tgGoc.Nhap();

    int ma = tgGoc.LoaiTamGiac();
    if (ma == -1) {
        cout << "Day khong phai tam giac hop le!" << endl;
        return 0;
    }

    cout << "\nToa do goc vua nhap: "; tgGoc.Xuat();
    cout << "=== BUOC 2: KIEM TRA & TINH TOAN ===\n";
    cout << "-> Loai tam giac: " << tenLoai[ma] << endl;
    cout << "-> Chu vi: " << tgGoc.TinhChuVi() << endl;
    cout << "-> Dien tich: " << tgGoc.TinhDienTich() << endl;

    // BUOC 3: TINH TIEN
    cout << "\n=== BUOC 3: TINH TIEN (Tu toa do goc) ===\n";
    float dx = NhapSoThongSo("Nhap dx: "), dy = NhapSoThongSo("Nhap dy: ");
    tgRun = tgGoc;
    tgRun.TinhTien(dx, dy);
    cout << "Ket qua: "; tgRun.Xuat();

    // BUOC 4: QUAY
    cout << "\n=== BUOC 4: QUAY (Tu toa do goc) ===\n";
    float goc = NhapSoThongSo("Nhap goc quay (do): ");
    tgRun = tgGoc;
    tgRun.Quay(goc * 3.14159265f / 180.0f);
    cout << "Ket qua: "; tgRun.Xuat();

    // BUOC 5: PHONG TO
    cout << "\n=== BUOC 5: PHONG TO (Tu toa do goc) ===\n";
    float kp = NhapSoThongSo("Nhap he so phong to k: ");
    tgRun = tgGoc;
    tgRun.PhongTo(kp);
    cout << "Ket qua: "; tgRun.Xuat();

    // BUOC 6: THU NHO
    cout << "\n=== BUOC 6: THU NHO (Tu toa do goc) ===\n";
    float kt = NhapSoThongSo("Nhap he so thu nho k: ");
    tgRun = tgGoc;
    tgRun.ThuNho(kt);
    cout << "Ket qua: "; tgRun.Xuat();

    return 0;
}
