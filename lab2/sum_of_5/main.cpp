#include <iostream>

using namespace std;

int main()
{

    int sum=0;
    int var;
    for(int i=0 ; i<5 ; i++){
        cout<<"enter the num "<<(i+1)<<" : ";
        cin>>var;
        sum+=var;
        cout<<endl;
    }
    cout<<"The sum is : "<<sum<<endl;
    return 0;
}
