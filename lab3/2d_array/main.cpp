#include <iostream>
#define  rows 3
#define cols 4



using namespace std;

int main()
{
    int sum[rows]={0};
    int average[cols]={0};
    int arr[rows][cols];
    for(int i=0;i<rows;i++){
        for(int j=0;j<4;j++){
            cout<<"enter the element ["<<i<<"]["<<j<<"] : ";cin>>arr[i][j];
            cout<<endl;
        }
    }
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<"\t"<<arr[i][j]<<"\t|";
            sum[i]+=arr[i][j];
            average[j]+=arr[i][j];
        }
        cout<<"\t"<<sum[i]<<"\t|";
        cout<<endl;
    }
    cout << "--------------------------------------------------------------------------------\n";

    for(int i=0;i<cols;i++){
        cout<<"\t"<<average[i]/rows<<"\t|";
    }
    cout << "\n--------------------------------------------------------------------------------\n";


    return 0;
}
