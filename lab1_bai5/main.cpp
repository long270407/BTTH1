#include <iostream>
#include <string>
using namespace std;

struct HocSinh {
    string hoTen;
    float diemToan;
    float diemVan;
    float diemTB;
};

// Input: Tham chiếu đối tượng HocSinh
// Output: Không có
// Tính năng: Nhập thông tin họ tên, điểm toán, điểm văn của học sinh.
void NhapHocSinh(HocSinh &hs) {
    cout << "Nhap ho ten: ";
    getline(cin, hs.hoTen);
    cout << "Nhap diem Toan: "; cin >> hs.diemToan;
    cout << "Nhap diem Van: "; cin >> hs.diemVan;
}

// Input: Tham chiếu đối tượng HocSinh
// Output: Không có
// Tính năng: Tính và cập nhật điểm trung bình của học sinh.
void TinhDTB(HocSinh &hs) {
    hs.diemTB = (hs.diemToan + hs.diemVan) / 2.0;
}

// Input: Một đối tượng HocSinh
// Output: Không có
// Tính năng: Xuất thông tin học sinh và điểm trung bình ra màn hình.
void XuatHocSinh(HocSinh hs) {
    cout << "Hoc sinh: " << hs.hoTen << endl;
    cout << "Diem Toan: " << hs.diemToan << " | Diem Van: " << hs.diemVan << endl;
    cout << "Diem Trung Binh: " << hs.diemTB << endl;
}

int main() {
    HocSinh hs;
    NhapHocSinh(hs);
    TinhDTB(hs);

    cout << "\n--- THONG TIN HOC SINH ---\n";
    XuatHocSinh(hs);

    return 0;
}
