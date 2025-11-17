#include <iostream>

using namespace std;

void swap(int& x,int& y){
    int temp=x;
    x=y;
    y=temp;
    cout<<"first address during swap : "<<&x<<" second during before swap : "<<&y <<endl ;
}
void swapByVal(int x,int y){
    int temp=x;
    x=y;
    y=temp;
    cout<<"first address during swap by value: "<<&x<<" second during swap by value: "<<&y <<endl ;
}

int main()
{

    int a=50,b=40;
    cout<<"first address before swap : "<<&a<<" second address before swap : "<<&b <<endl;
    swap(a,b);
    cout<<a<<" "<<b<<endl;
    cout<<"first address after swap : "<<&a<<" second address after swap : "<<&b <<endl;

    cout<<endl<<endl<<endl;

    int c=50;int d=40;
    cout<<"first address before swap by value  : "<<&a<<" second address before  swap by value  : "<<&b <<endl;

    swapByVal(c,d);

    cout<<"first address after  swap by value  : "<<&a<<" second address after  swap by value  : "<<&b <<endl;


    return 0;
}
