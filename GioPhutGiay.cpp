#include "GioPhutGiay.h"
#include <iomanip> // Thư viện để sử dụng setw và setfill

/**
 * Phương thức: Nhap
 * Mục đích: Nhập dữ liệu giờ, phút, giây từ bàn phím và kiểm tra tính hợp lệ.
 */
void GioPhutGiay::Nhap() {
    do {
        cout << "Nhap gio (0-23): "; cin >> iGio;
        cout << "Nhap phut (0-59): "; cin >> iPhut;
        cout << "Nhap giay (0-59): "; cin >> iGiay;

        // Kiểm tra nếu có bất kỳ giá trị nào nằm ngoài phạm vi thời gian thực tế
        if (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59) {
            cout << "Du lieu khong hop le! Vui long nhap lai.\n";
        }

        // Vòng lặp sẽ tiếp tục nếu dữ liệu nhập vào bị sai
    } while (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59);
}

/**
 * Phương thức: Xuat
 * Mục đích: Hiển thị thời gian ra màn hình dưới dạng hh:mm:ss.
 */
void GioPhutGiay::Xuat() {
    // setfill('0') và setw(2) giúp in số 5 thành "05" để đúng định dạng thời gian
    cout << setfill('0') << setw(2) << iGio << ":"
         << setfill('0') << setw(2) << iPhut << ":"
         << setfill('0') << setw(2) << iGiay << endl;
}

/**
 * Phương thức: TinhCongThemMotGiay
 * Mục đích: Cộng thêm 1 giây vào thời gian hiện tại và xử lý việc tăng phút/giờ/ngày.
 */
void GioPhutGiay::TinhCongThemMotGiay() {
    iGiay++; // Tăng giây lên 1

    // Kiểm tra nếu giây đạt ngưỡng 60
    if (iGiay >= 60) {
        iGiay = 0;   // Reset giây về 0
        iPhut++;     // Tăng thêm 1 phút

        // Kiểm tra nếu phút đạt ngưỡng 60
        if (iPhut >= 60) {
            iPhut = 0;   // Reset phút về 0
            iGio++;      // Tăng thêm 1 giờ

            // Kiểm tra nếu giờ đạt ngưỡng 24 (hết một ngày)
            if (iGio >= 24) {
                iGio = 0; // Quay về thời điểm bắt đầu ngày mới 00:00:00
            }
        }
    }
}
