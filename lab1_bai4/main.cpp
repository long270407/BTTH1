#include <iostream>
using namespace std;

struct Ngay {
    int d, m, y;
};

// Input: Một số nguyên y (năm)
// Output: Kiểu bool (true nếu là năm nhuận, false nếu không)
// Tính năng: Kiểm tra năm nhập vào có phải là năm nhuận hay không.
bool LaNamNhuan(int y) {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

// Input: Tháng m, năm y
// Output: Số ngày tối đa trong tháng đó
// Tính năng: Xác định số ngày của một tháng, có xét đến năm nhuận của tháng 2.
int SoNgayTrongThang(int m, int y) {
    switch(m) {
        case 4: case 6: case 9: case 11: return 30;
        case 2: return LaNamNhuan(y) ? 29 : 28;
        default: return 31;
    }
}

// Input: Tham chiếu đối tượng Ngay
// Output: Không có
// Tính năng: Tính toán và cập nhật ngày truyền vào thành ngày kế tiếp.
void NgayKeTiep(Ngay &ng) {
    ng.d++;
    if (ng.d > SoNgayTrongThang(ng.m, ng.y)) {
        ng.d = 1;
        ng.m++;
        if (ng.m > 12) {
            ng.m = 1;
            ng.y++;
        }
    }
}

int main() {
    Ngay ng;
    cout << "Nhap ngay, thang, nam: ";
    cin >> ng.d >> ng.m >> ng.y;

    NgayKeTiep(ng);
    cout << "Ngay ke tiep la: " << ng.d << "/" << ng.m << "/" << ng.y << endl;

    return 0;
}
