//Linear seach là tìm kiếm phần tử x từ trái qua phải

#include <iostream>
using namespace std;
int main()
{
    //khai báo biến
    int a[]={2,16,34,45,53,56,69,70,75,96};         //dãy cho sẵn
    int n=10;       //số phần tử có trong dãy
    int x;
    int i;
    cout<<"Hay nhap so can tim: ";
    cin>>x;
    int vitri=-1;       //đk để cout kết quả
    //tìm kiếm tuần tự
    for(i=0;i<n;i++)        //tạo vòng lặp tìm kiếm, dùng for vì linear search là tìm phần tử từ trái qua phải
    {
        if (a[i]==x)        //nếu giá trị ở vị trí i = x
        {
            vitri=i;        //vitri cần tìm = vị trí i
            break;
        }
    } 
    if(vitri != -1) //nếu vitri khác -1
    cout<<"Tim thay tai vi tri: "<<vitri;
    else
    cout<<"Khong tim thay: ";
    return 0;
}