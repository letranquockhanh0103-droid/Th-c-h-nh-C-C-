//Bubble search là dùng "giá trị i" so sánh với "từng giá trị có trong dãy(j)" từ trái sang phải

#include <iostream>
using namespace std;
int main(){
    int array_a[]={10,7,19,5,16};
    int length_a=sizeof(array_a)/sizeof(array_a[0]);
    int i,j;
    int tam;
    //dãy số trước khi sắp xếp
    cout<<"Day so truoc khi sap xep: ";
    for(i=0;i<length_a;i++)
    {
        cout<<array_a[i]<<";";
    }
    cout<<endl;
    for(i=0;i<length_a;i++)
    {
        for(j=i+1;j<length_a;j++)
        {
            if(array_a[i]>array_a[j])
            {
                tam=array_a[i];
                array_a[i]=array_a[j];
                array_a[j]=tam;
            }
        }
    }
    //dãy số sau khi sắp xếp
    cout<<"Day so SAU khi sap xep: ";
    for(i=0;i<length_a;i++)
    {
        cout<<array_a[i]<<";";
    }
    cout<<endl;
    return 0;
}