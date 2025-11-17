#include <iostream>

using namespace std;

int main()
{
    int size;
    cout<<"Enter the array size : ";cin>>size;
    int arr[size];
    int* ptr;
    ptr=arr;
    for(int i=0; i <size; i++){
        cout<<"Enter the element ["<<i<<"] : ";
        cin>>arr[i];
        cout<<endl;
    }
    for(int i=0; i <size; i++){
        cout<<arr[i]<<" : "<<*(arr+i)<<" : "<<*(ptr+i)<<" : "<<ptr[i]<<endl;
    }
    return 0;
}
