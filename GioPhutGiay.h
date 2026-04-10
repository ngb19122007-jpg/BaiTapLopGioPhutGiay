#ifndef GIOPHUTGIAY_H
#define GIOPHUTGIAY_H

#include <iostream>
using namespace std;

class GioPhutGiay {
private:
    int iGio, iPhut, iGiay;

public:
    // Phương thức nhập dữ liệu
    void Nhap();

    // Phương thức xuất dữ liệu dạng hh:mm:ss
    void Xuat();

    // Phương thức tăng thêm 1 giây và xử lý tràn số
    void TinhCongThemMotGiay();
};

#endif
