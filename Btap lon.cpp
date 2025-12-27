#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct CongViec {
    int id;
    string noiDung;
    int soGio;
    string ngayTao;
    int trangThai;
};

vector<CongViec> danhSach;
int idTuTang = 1;

string hienThiTrangThai(int tt) {
    if (tt == 0) return "Dang lam";
    if (tt == 1) return "Hoan thanh";
    return "Khong hoan thanh";
}

void hienThiDanhSach() {
    if (danhSach.size() == 0) {
        cout << "Danh sach rong!\n";
        return;
    }

    for (int i = 0; i < danhSach.size(); i++) {
        cout << "Ma CV: " << danhSach[i].id << endl;
        cout << "Noi dung: " << danhSach[i].noiDung << endl;
        cout << "So gio: " << danhSach[i].soGio << endl;
        cout << "Ngay tao: " << danhSach[i].ngayTao << endl;
        cout << "Trang thai: " << hienThiTrangThai(danhSach[i].trangThai) << endl;
        cout << "-------------------------\n";
    }
}

void themCongViec() {
    CongViec cv;
    cv.id = idTuTang++;

    cin.ignore();
    cout << "Nhap noi dung: ";
    getline(cin, cv.noiDung);

    cout << "Nhap so gio: ";
    cin >> cv.soGio;

    cin.ignore();
    cout << "Nhap ngay tao (dd/MM/yyyy): ";
    getline(cin, cv.ngayTao);

    cv.trangThai = 0;

    danhSach.push_back(cv);
    cout << "Them cong viec thanh cong!\n";
}

void capNhatNoiDung() {
    int id;
    cout << "Nhap ma cong viec: ";
    cin >> id;

    for (int i = 0; i < danhSach.size(); i++) {
        if (danhSach[i].id == id) {
            cin.ignore();
            cout << "Nhap noi dung moi: ";
            getline(cin, danhSach[i].noiDung);
            cout << "Cap nhat thanh cong!\n";
            return;
        }
    }
    cout << "Khong tim thay cong viec!\n";
}

void doiTrangThai() {
    int id;
    cout << "Nhap ma cong viec: ";
    cin >> id;

    for (int i = 0; i < danhSach.size(); i++) {
        if (danhSach[i].id == id) {
            if (danhSach[i].trangThai != 0) {
                cout << "Chi duoc doi trang thai khi cong viec dang lam!\n";
                return;
            }

            int chon;
            cout << "1. Hoan thanh\n";
            cout << "2. Khong hoan thanh\n";
            cout << "Chon: ";
            cin >> chon;

            if (chon == 1) danhSach[i].trangThai = 1;
            else if (chon == 2) danhSach[i].trangThai = 2;
            else cout << "Lua chon khong hop le!\n";

            cout << "Cap nhat trang thai thanh cong!\n";
            return;
        }
    }
    cout << "Khong tim thay cong viec!\n";
}

void locTheoTrangThai() {
    int tt;
    cout << "0. Dang lam\n";
    cout << "1. Hoan thanh\n";
    cout << "2. Khong hoan thanh\n";
    cout << "Chon trang thai: ";
    cin >> tt;

    for (int i = 0; i < danhSach.size(); i++) {
        if (danhSach[i].trangThai == tt) {
            cout << "Ma CV: " << danhSach[i].id << endl;
            cout << "Noi dung: " << danhSach[i].noiDung << endl;
            cout << "Trang thai: " << hienThiTrangThai(danhSach[i].trangThai) << endl;
            cout << "-------------------------\n";
        }
    }
}

int main() {
    int choice;
    do {
        cout << "\n----------- MENU -----------\n";
        cout << "1. Hien thi danh sach\n";
        cout << "2. Them cong viec\n";
        cout << "3. Cap nhat noi dung CV\n";
        cout << "4. Chuyen trang thai\n";
        cout << "5. Loc cong viec theo trang thai\n";
        cout << "6. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
            case 1: hienThiDanhSach(); break;
            case 2: themCongViec(); break;
            case 3: capNhatNoiDung(); break;
            case 4: doiTrangThai(); break;
            case 5: locTheoTrangThai(); break;
            case 6: cout << "Tam biet!\n"; break;
            default: cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 6);

    return 0;
}

