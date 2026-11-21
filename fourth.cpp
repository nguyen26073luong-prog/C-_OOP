#include<iostream>
using namespace std;

int main(){
    cout<<"Day la lap trinh huong doi tuong"<<endl;
    int x;
    cout<<"\nNhap x: ";
    cin>>x;
    int *p=&x;
    cout<<"Dia chi cua x luu boi p: "<<p<<endl;
    cout<<"Dia chi o nho cap phat cho p: "<<&p<<endl;
    cout<<"Gia tri o nho tro boi p: "<<*p<<endl;
    return 0;
}