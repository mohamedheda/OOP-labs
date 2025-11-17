#include <iostream>

using namespace std;

int main()
{

    char names[3][10];
    for(int i=0 ; i<3; i++)
        cin>>names[i];
    for(int i=0 ; i<3; i++)
        cout<<names[i]<<endl;
    return 0;
}
