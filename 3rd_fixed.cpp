#include <iostream>
#include <windows.h>
#include <string>
using namespace std;

class TaiKhoan {
private:
    string stk;
    string pass;
    int SoDu = 0;

public:
    string getstk() {
        return stk;
    }

    bool setstk(string value) {
        bool isValid = true;
        if (value.length() < 6 || value.length() > 12) {
            isValid = false;
        }
        if (value.empty() || !(value[0] >= 'a' && value[0] <= 'z')) {
            isValid = false;
        }
        if (!isValid) {
            cout << "So tai khoan khong hop le (dai 6-12 ky tu, bat dau bang chu thuong). Vui long nhap lai!" << endl;
            return false;
        }
        this->stk = value;
        return true;
    }

    string getpass() {
        return pass;
    }

    bool setpass(string value) {
        bool isValid = false;
        if (value.length() >= 8 && value.length() <= 16) {
            isValid = true;
        }
        bool ktso = false;
        for (size_t i = 0; i < value.length(); i++) {
            if (value[i] >= '0' && value[i] <= '9') {
                ktso = true;
                break;
            }
        }
        bool ktchuhoa = false;
        for (size_t i = 0; i < value.length(); i++) {
            if (value[i] >= 'A' && value[i] <= 'Z') {
                ktchuhoa = true;
                break;
            }
        }
        bool ktchuthg = false;
        for (size_t i = 0; i < value.length(); i++) {
            if (value[i] >= 'a' && value[i] <= 'z') {
                ktchuthg = true;
                break;
            }
        }
        if (!ktso || !ktchuhoa || !ktchuthg || !isValid) {
            cout << "MK ko hop le (dai 8-16 ky tu, gom so, chu hoa va chu thuong). Vui long nhap lai!" << endl;
            return false;
        }
        this->pass = value;
        return true;
    }

    int getSoDu() {
        return SoDu;
    }

    bool setSoDu(int value) {
        if (value < 0) {
            cout << "So du ko hop le (phai >= 0). Vui long nhap lai!" << endl;
            return false;
        }
        this->SoDu = value;
        return true;
    }

    void Nhap() {
        string tmpStk, tmpPass;
        int tmpSoDu;

        do {
            cout << "So tai khoan: ";
            cin >> tmpStk;
        } while (!setstk(tmpStk));

        do {
            cout << "Mat khau: ";
            cin >> tmpPass;
        } while (!setpass(tmpPass));

        while (true) {
            cout << "So du ban dau: ";
            if (!(cin >> tmpSoDu)) {
                cout << "Vui long nhap so nguyen hop le!" << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }
            if (setSoDu(tmpSoDu)) {
                break;
            }
        }
    }

    void NapTien(int SoTien) {
        if (SoTien <= 0) {
            cout << "So tien phai lon hon khong!" << endl;
        } else {
            SoDu += SoTien;
            cout << "Ban vua nap " << SoTien << " vao tai khoan" << endl;
            cout << "So du hien tai: " << SoDu << endl;
        }
    }

    void RutTien(int SoTien) {
        if (SoTien <= 0) {
            cout << "So tien rut phai lon hon khong!" << endl;
        } else if (SoTien > SoDu - 50) {
            cout << "Khong du so du!" << endl;
        } else {
            SoDu -= SoTien;
            cout << "Ban vua rut " << SoTien << "\n";
            cout << "So du tk con: " << SoDu << endl;
        }
    }

    void HienThi() {
        cout << "So tai khoan: " << stk << "; so du hien tai la: " << SoDu << endl;
    }
};

int main() {
    TaiKhoan a;
    a.Nhap();

    a.HienThi();
    a.NapTien(500000);
    a.HienThi();
    return 0;
}
