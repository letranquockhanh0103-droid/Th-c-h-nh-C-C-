#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    ifstream inData("doanvan.txt");
    ofstream outData("mahoa.txt");
    if(inData.is_open()&outData.is_open())
    {
        cout<<"Xu ly du lieu tren file"<<endl;
        //đọc từng ký tự
        char c;
        while (inData.get(c))
        {
            outData.put(c);
        }
        inData.close();
        outData.close();
    }
    else
    {
        cout<<"Xin vui long check lai file "<<endl;
    }
    //đọc và hiển thị nội dung trong 2 file trên, đọc từng line
    string line;
    inData.open("doanvan.txt");
    cout<<"Noi dung ban dau"<<endl;
    if(inData.is_open())
    {
        while(getline(inData,line))
        {
            cout<<line<<endl;
        }
        inData.close();
    }
    else
    {
        cout<<"Xin vui long check lai file"<<endl;
    }
    inData.open("mahoa.txt");
    cout<<"Noi dung sau ma hoa "<<endl;
    if(inData.is_open())
    {
        while(getline(inData,line))
        {
            cout<<line<<endl;
        }
        inData.close();
    }
    else
    {
        cout<<"Xin vui long check lai file "<<endl;
    }
    return 0;
}