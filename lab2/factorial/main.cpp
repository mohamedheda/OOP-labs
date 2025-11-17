#include <iostream>

using namespace std;

int main()
{
    int number;
    long long factorial=1;
    cout<<"Enter the number : ";cin>>number;
    for(int i=number; i>1 ; i--){
        factorial*=i;
    }
    cout<<endl<<"The factorial is : "<<factorial;
    return 0;
}
