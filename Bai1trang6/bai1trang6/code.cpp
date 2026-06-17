#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;
int main()
{
    ifstream inData;
    ofstream outData;
    // phân tích dữ liệu và đặt biến
    string ho, lot,ten ;
    float diem1, diem2, diem3, diem4, diem5, diemtrungbinh;
    // mở file
    inData.open("sinhvien.txt");
    // kiểm tra xem file có tồn tại không
    if(inData.is_open())
    {
        // to do something nếu file tồn tại
        cout<<"Xu ly du lieu tren file"<<endl;
        inData>>ho>>lot>>ten;
        inData>>diem1>>diem2>>diem3>>diem4>>diem5;
        diemtrungbinh=(diem1+diem2+diem3+diem4+diem5)/5;
    }
    else{
        cout<<"File không tồn tại"<<endl;
    }
    //display: hiển thị nội dung
    cout<<"Ho va ten: "<<ho<<" "<<lot<<" "<<ten<<endl;
    cout<<"Diem thanh phan: "<<diem1<<"; "<<diem2<<"; "<<diem3<<"; "<<diem4<<"; "<<diem5<<endl;
    cout<<"Diem trung binh: "<<diemtrungbinh<<endl;
    // lưu file
    outData.open("luusinhvien.txt");
    outData<<"Ho va ten: "<<ho<<" "<<lot<<" "<<ten<<endl;
    outData<<"Diem thanh phan: "<<diem1<<"; "<<diem2<<"; "<<diem3<<"; "<<diem4<<"; "<<diem5<<endl;
    outData<<"Diem trung binh: "<<diemtrungbinh<<endl;
    // save và close file
    inData.close();
    outData.close();
    return 0;

}