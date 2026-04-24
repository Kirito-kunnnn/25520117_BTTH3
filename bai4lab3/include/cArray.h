#ifndef CARRAY_H
#define CARRAY_H

class cArray {
private:
    int* arr;
    int n;

    // Helper kiểm tra số nguyên tố
    bool isPrime(int num);

public:
    cArray();
    ~cArray();

    // Thay đổi phương thức tạo mảng
    void NhapMang(int size);
    void XuatMang();

    int DemX(int x);
    bool KiemTraTangDan();
    int TimLeNhoNhat();
    int TimSNTLonNhat();

    void SapXepTang();
    void SapXepGiam();
};

#endif
