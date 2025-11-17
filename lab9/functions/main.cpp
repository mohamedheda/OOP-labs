#include <iostream>

using namespace std;
long power(int x,int y){
    cout<<x<<" "<<y<<endl;
    x*=x;
    y--;
    if(y==1)
        return x;
    power(x,y);
}
long fibonochi(int y){
    if(y<=1){
        return y;
    }
    return fibonochi(y-1)+fibonochi(y-2);
}
// 0 1 1 2 3 5 8
int main()
{
    long x=power(5,2);
    cout<<"The power is : "<<x<<endl;
    cout<<"======================================="<<endl;
    long y=fibonochi(6);
    cout<<"The result is : "<<y<<endl;
    return 0;
}
