#include <iostream>

using namespace std;
void swapNumbers(int &x,int &y);
int main()
{
    int x , y;
    cout<<"Enter X value : ";cin>>x;
    cout<<endl<<"Enter Y value : ";cin>>y;
    swapNumbers(x , y);
    cout<<"The value of x after swap is : "<<x<<" and the value of y after swap is : "<<y;
    return 0;
}
void swapNumbers(int &x,int &y){
    int temp_var=y;
    y=x;
    x=temp_var;
}
