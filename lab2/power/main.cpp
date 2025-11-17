#include <iostream>

using namespace std;

int main()
{
    int base;
    int power;
    long long result=1;
    cout<<"Enter the base : ";cin>>base;
    cout<<endl<<"Enter the power : ";cin>>power;
    for(int i=0; i<power;i++){
        result*=base;
    }
    cout<<endl<<"The result is : "<<result;
    return 0;
}
