#include "GioPhutGiay.h"

int main() {
    GioPhutGiay tg;

    cout << "--- Nhap thoi gian ---\n";
    tg.Nhap();

    cout << "\nThoi gian vua nhap: ";
    tg.Xuat();

    cout << "Thoi gian sau khi cong them 1 giay: ";
    tg.TinhCongThemMotGiay();
    tg.Xuat();

    // Kiem tra truong hop dac biet
    cout << "\n--- Test ca truc dac biet (23:59:59) ---\n";
    // Gia su ta co the gan truc tiep hoac nhap vao gia tri nay
    cout << "Neu thoi gian la 23:59:59, ket qua se la: ";
    // (Trong thuc te ban co de dung ham setter hoac nhap tu ban phim)

    return 0;
}
