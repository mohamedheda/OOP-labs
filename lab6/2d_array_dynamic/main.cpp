#include <iostream>
using namespace std;

int main()
{
    int rows,cols;
    cout<<"Enter the array rows : ";cin>>rows;
    cout<<"Enter the array cols : ";cin>>cols;

    int** ptr=new int*[rows];
    for(int i=0 ;i<rows ; i++){
        ptr[i]=new int[cols];
        for(int j=0 ;j<cols; j++){
            cout<<"Enter ["<<i<<"]["<<j<<"] : ";cin>>ptr[i][j];
            cout<<endl;
        }
    }
    for(int i=0 ;i<rows ; i++){
        for(int j=0 ;j<cols; j++){
            cout<<ptr[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}
