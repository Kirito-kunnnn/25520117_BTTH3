#include "cDaThuc.h"

int main() {
    cDaThuc dt1, dt2;

    cout << "===== NHAP DA THUC 1 =====" << endl;
    dt1.Nhap();

    cout << "\n===== NHAP DA THUC 2 =====" << endl;
    dt2.Nhap();

    cout << "\n--------------------------" << endl;
    cout << "Da thuc 1 (P1): "; dt1.Xuat();
    cout << "Da thuc 2 (P2): "; dt2.Xuat();

    // Kiểm thử tính giá trị
    double x;
    cout << "\nNhap gia tri x: ";
    cin >> x;
    cout << "P1(" << x << ") = " << dt1.TinhGiaTri(x) << endl;
    cout << "P2(" << x << ") = " << dt2.TinhGiaTri(x) << endl;

    // Kiểm thử phép cộng
    cDaThuc tong = dt1.Cong(dt2);
    cout << "\nTong (P1 + P2): ";
    tong.Xuat();

    // Kiểm thử phép trừ
    cDaThuc hieu = dt1.Tru(dt2);
    cout << "Hieu (P1 - P2): ";
    hieu.Xuat();

    return 0;
}
