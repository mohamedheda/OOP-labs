#include <iostream>

using namespace std;


int main()
{


    int number;
    int reminer;
    long binary=0;
    int place=1;


    cout<<"Enter the number : ";
    cin>>number;

    while(number!=0 ){
        reminer=number%2;
        binary+=reminer*place;
        number/=2;
        place*=10;
    }
    cout<<binary;

    return 0;
}
