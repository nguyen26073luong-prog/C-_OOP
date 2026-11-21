#include <iostream>
using namespace std;

struct Student
{
    string HoTen;
    double toan;
    double ly;
    double hoa;
};

int main() {
    Student th;
    cout<<"Nhap thong tin"<<endl;
    cout<<"Ho ten: ";getline(cin,th.HoTen);
    cout<<"Toan: ";cin>>th.toan;
    cout<<"Ly: ";cin>>th.ly;
    cout<<"Hoa: ";cin>>th.hoa;
    cout<<"Diem thi cua thi sinh: "<<th.HoTen<<endl;
    cout<<"Toan: "<<th.toan<<endl;
    cout<<"Ly: "<<th.ly<<endl;
    cout<<"Hoa: "<<th.hoa<<endl;
    return 0;
}