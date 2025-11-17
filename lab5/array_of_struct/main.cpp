#include <iostream>

using namespace std;
struct emp{
    int id ;
    char name[30];
    int age;
};
int main()
{
    int size;
    cout<<"Enter the array size : ";cin>>size;
    emp arr[size];
    for(int i=0; i <size; i++){
        cout<<"Enter the emp ["<<i<<"] Id : ";
        cin>>arr[i].id;
        cout<<endl;
        cout<<"Enter the emp ["<<i<<"] name : ";
        cin>>arr[i].name;
        cout<<endl;
        cout<<"Enter the emp ["<<i<<"] age : ";
        cin>>arr[i].age;
        cout<<endl;
    }
    for(int i=0; i <size; i++){
        cout<<"The employee "<<i+1<<" details :"<<endl;
        cout<<"The id is : "<<arr[i].id<<endl;
        cout<<"The name is : "<<arr[i].name<<endl;
        cout<<"The age is : "<<arr[i].age<<endl<<endl;
    }
    return 0;
}
