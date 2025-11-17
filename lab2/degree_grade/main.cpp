#include <iostream>

using namespace std;

int main()
{

    int degree;
    cout<<"enter your degree : ";
    cin>>degree;
    if(degree >= 85 && degree<=100 )
        cout<<"Excellent";
    else if(degree >= 85 && degree<=100 )
        cout<<"Very good";
    else if(degree >= 75 && degree<85 )
        cout<<"Good";
    else if(degree >= 65 && degree<75 )
        cout<<"Average";
    else if(degree >= 50 && degree<65 )
        cout<<"Poor";
    else
        cout<<"Failed";
    return 0;
}
