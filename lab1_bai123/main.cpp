#include <iostream>
#include <cmath>
using namespace std;

struct PhanSo {
    int tu;
    int mau;
};

// Input: Hai số nguyên a, b
// Output: Một số nguyên là UCLN của a và b
// Tính năng: Tìm ước chung lớn nhất phục vụ cho việc rút gọn phân số.
int TimUCLN(int a, int b) {
    a = abs(a); b = abs(b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

// Input: Tham chiếu đến một đối tượng PhanSo
// Output: Không có (void)
// Tính năng: Rút gọn phân số hiện tại và đưa dấu trừ lên tử số nếu có.
void RutGon(PhanSo &ps) {
    if (ps.mau == 0) return;
    int ucln = TimUCLN(ps.tu, ps.mau);
    ps.tu /= ucln;
    ps.mau /= ucln;
    if (ps.mau < 0) {
        ps.tu = -ps.tu;
        ps.mau = -ps.mau;
    }
}

// Input: Tham chiếu đến một đối tượng PhanSo
// Output: Không có (void)
// Tính năng: Nhập dữ liệu tử số và mẫu số từ bàn phím.
void NhapPhanSo(PhanSo &ps) {
    cout << "Nhap tu so: "; cin >> ps.tu;
    do {
        cout << "Nhap mau so (khac 0): "; cin >> ps.mau;
    } while (ps.mau == 0);
}

// Input: Một đối tượng PhanSo
// Output: Không có (void)
// Tính năng: Xuất phân số ra màn hình ở dạng tu/mau.
void XuatPhanSo(PhanSo ps) {
    RutGon(ps);
    if (ps.mau == 1) cout << ps.tu;
    else cout << ps.tu << "/" << ps.mau;
}

// Input: Hai đối tượng PhanSo ps1, ps2
// Output: Đối tượng PhanSo lớn hơn
// Tính năng: So sánh giá trị hai phân số và trả về phân số lớn nhất.
PhanSo TimMax(PhanSo ps1, PhanSo ps2) {
    if ((float)ps1.tu / ps1.mau > (float)ps2.tu / ps2.mau)
        return ps1;
    return ps2;
}

// Input: Hai đối tượng PhanSo ps1, ps2
// Output: Một đối tượng PhanSo là tổng của ps1 và ps2
// Tính năng: Thực hiện phép cộng hai phân số.
PhanSo Cong(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.mau + ps2.tu * ps1.mau;
    kq.mau = ps1.mau * ps2.mau;
    RutGon(kq);
    return kq;
}

// Các hàm Tru, Nhan, Chia tương tự cấu trúc hàm Cong
PhanSo Tru(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.mau - ps2.tu * ps1.mau;
    kq.mau = ps1.mau * ps2.mau;
    RutGon(kq); return kq;
}

PhanSo Nhan(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.tu;
    kq.mau = ps1.mau * ps2.mau;
    RutGon(kq); return kq;
}

PhanSo Chia(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.mau;
    kq.mau = ps1.mau * ps2.tu;
    RutGon(kq); return kq;
}

int main() {
    PhanSo ps1, ps2;
    cout << "Nhap Phan So 1\n"; NhapPhanSo(ps1);
    cout << "Nhap Phan So 2\n"; NhapPhanSo(ps2);

    cout << "\nPhan so 1 rut gon: "; XuatPhanSo(ps1);
    cout << "\nPhan so 2 rut gon: "; XuatPhanSo(ps2);

    PhanSo maxPS = TimMax(ps1, ps2);
    cout << "\nPhan so lon nhat la: "; XuatPhanSo(maxPS);

    cout << "\nTong: "; XuatPhanSo(Cong(ps1, ps2));
    cout << "\nHieu: "; XuatPhanSo(Tru(ps1, ps2));
    cout << "\nTich: "; XuatPhanSo(Nhan(ps1, ps2));
    cout << "\nThuong: "; XuatPhanSo(Chia(ps1, ps2));

    return 0;
}
