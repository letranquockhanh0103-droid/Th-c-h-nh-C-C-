//Binary search là tìm kiếm phần tử x bằng cách lấy phần tử ở giữa làm chuẩn rồi xét sang trái hoặc phải tùy vào giá trị ở giữa lớn hơn hoặc bé hơn giá trị cần tìm
//Binary search chỉ áp dụng khi phần tử trong dãy đã sắp xếp theo thứ tự (lớn tới bé hoặc ngược lại), nếu dãy lộn xộn phải code sắp xếp lại.

#include <iostream>
using namespace std;
int main(){
    //khai báo biến
    int a[]={2,16,34,45,53,56,69,70,75,96};         //dãy cho sẵn
    int n=10;       // số phần tử trong dãy
    int x;
    cout<<"Nhap so can tim: ";
    cin>>x;
    int left =0;        //vị trí đầu dãy stt là 0
    int right =n-1;         //vị trí cuối dãy stt là 9 (n=10 nên -1)
    int vitri=-1;       //đk để cout kết quả
    while (left<right)      //không biết cần lặp lại bao nhiêu lần nên dùng while, dãy đã được xếp theo thứ tự
    {
            int mid=(left+right)/2;         // tìm phần tử ở giữa
            if (a[mid]==x){         // nếu giá trị ở vị trí mid = vị trí cần tìm
                vitri=mid;      // vị trí cần tìm là vị trí ở mid
                break;
            }
            else if (a[mid]<x){         //nếu giá trị ở vị trí mid < giá trị cần tìm
                left=mid+1;         //giá trị cần tìm nằm bên phải nên +1 để khi chia 2 sẽ ra vị trí hướng về bên phải
            }
            else{
            right=mid-1;           //giá trị cần tìm nằm bên trái nên -1 để khi chia 2 sẽ ra vị trí hướng về bên trái
        }
    }
        if(vitri != -1)         //nếu vị trí khác -1
    cout<<"Tim thay tai vi tri: "<<vitri;
    else
    cout<<"Khong tim thay: ";
    return 0;
}