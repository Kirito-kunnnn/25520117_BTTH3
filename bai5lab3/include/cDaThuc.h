#ifndef CDATHUC_H
#define CDATHUC_H

#include <iostream>
#include <vector>

using namespace std;

class cDaThuc {
private:
    int n;              // Bậc của đa thức
    vector<double> a;   // Mảng chứa các hệ số (a[i] là hệ số của x^i)

public:
    // Các phương thức khởi tạo
    cDaThuc();
    cDaThuc(int bac);

    // Các phương thức nhập xuất
    void Nhap();
    void Xuat();

    // Tính giá trị đa thức khi biết x
    double TinhGiaTri(double x);

    // Các phép toán trên đa thức
    cDaThuc Cong(const cDaThuc& dt);
    cDaThuc Tru(const cDaThuc& dt);

    // Destructor (Không cần xử lý gì đặc biệt vì dùng vector)
    ~cDaThuc();
};

#endif
