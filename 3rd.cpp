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

    void setstk(string value) {
        bool isValid = true;
        if (value.length() < 6 || value.length() > 12) {
            isValid = false;
        }
        if (value.empty() || !(value[0] >= 'a' && value[0] <= 'z')) {
            isValid = false;
        }
        if (!isValid) {
            cout << "So tai khoan khong hop le." << endl;
            return;
        }
        this->stk = value;
    }

    string getpass() {
        return pass;
    }

    void setpass(string value) {
        bool isValid = false;
        if (value.length() >= 8 && value.length() <= 16) {
            isValid = true;
        }
        bool ktso = false;
        for (int i = 0; i < value.length(); i++) {
            if (value[i] >= '0' && value[i] <= '9') {
                ktso = true;
                break;
            }
        }
        bool ktchuhoa = false;
        for (int i = 0; i < value.length(); i++) {
            if (value[i] >= 'A' && value[i] <= 'Z') {
                ktchuhoa = true;
                break;
            }
        }
        bool ktchuthg = false;
        for (int i = 0; i < value.length(); i++) {
            if (value[i] >= 'a' && value[i] <= 'z') {
                ktchuthg = true;
                break;
            }
        }
        if (!ktso || !ktchuhoa || !ktchuthg || !isValid) {
            cout << "MK ko hop le." << endl;
            return;
        }
        this->pass = value;
    }

    int getSoDu() {
        return SoDu;
    }

    void setSoDu(int value) {
        if (value < 0) {
            cout << "So du ko hop le." << endl;
            return;
        }
        this->SoDu = value;
    }

    void nhap() {
        string tmpStk, tmpPass;
        int tmpSoDu;
        cout << "So tai khoan: ";
        cin >> tmpStk;
        setstk(tmpStk);
        cout << "Mat khau: ";
        cin >> tmpPass;
        setpass(tmpPass);
        cout << "So du ban dau: ";
        cin >> tmpSoDu;
        setSoDu(tmpSoDu);
    }

    // void nhap(){
    //     while(true){
    //         string stk;
    //         cout<<"Nhap stk: ";getline(cin,stk);
    //         try{
    //             setstk(stk);
    //             break;
    //         }
    //         catch(invalid_argument e){
    //             cout<<e.what()<<endl;
    //         }
    //     }
    // }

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
    //a.setstk("a12345");
    //a.setpass("Abc12345");
    //a.setSoDu(100000);
    a.nhap();
    a.HienThi();
    a.NapTien(500000);
    a.HienThi();
    return 0;
}
