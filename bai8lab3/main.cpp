#include "cNhanVienSX.h"
#include <algorithm>

int main() {
    int n;
    cout << "Nhap so luong nhan vien: "; cin >> n;
    vector<cNhanVienSX> ds(n);

    // 1. Nhập danh sách
    for (int i = 0; i < n; i++) {
        cout << "Nhap thong tin NV thu " << i + 1 << ":" << endl;
        ds[i].nhap();
    }

    // 2. Xuất danh sách
    cout << "\n--- DANH SACH NHAN VIEN ---\n";
    for (auto &nv : ds) nv.xuat();

    // 3. Nhân viên có lương thấp nhất
    auto itMin = min_element(ds.begin(), ds.end(), [](cNhanVienSX &a, cNhanVienSX &b) {
        return a.tinhLuong() < b.tinhLuong();
    });
    cout << "\n-> NV co luong thap nhat: "; itMin->xuat();

    // 4. Tổng lương công ty
    double tong = 0;
    for (auto &nv : ds) tong += nv.tinhLuong();
    cout << "-> Tong luong cong ty phai tra: " << (long long)tong << endl;

    // 5. Nhân viên có tuổi cao nhất (năm sinh nhỏ nhất)
    auto itMaxAge = min_element(ds.begin(), ds.end(), [](cNhanVienSX &a, cNhanVienSX &b) {
        return a.layNamSinh() < b.layNamSinh();
    });
    cout << "-> NV co tuoi cao nhat: "; itMaxAge->xuat();

    // 6. Sắp xếp lương tăng dần
    sort(ds.begin(), ds.end(), [](cNhanVienSX &a, cNhanVienSX &b) {
        return a.tinhLuong() < b.tinhLuong();
    });
    cout << "\n--- DANH SACH SAU KHI SAP XEP LUONG TANG DAN ---\n";
    for (auto &nv : ds) nv.xuat();

    return 0;
}
