#include <iostream>

using namespace std;

int main()
{

    int number;
    cout<<"enter the number : ";
    cin>>number;
    bool is_prime=true;
    for(int i=number-1 ; i>1;i--){
        if(number%i==0){
            is_prime=false;
            break;
        }
    }
    is_prime ? cout<<"The number is prime" : cout<<"The number isn't prime";
    return 0;
}
