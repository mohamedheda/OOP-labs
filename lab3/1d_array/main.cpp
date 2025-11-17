#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter the array size : ";cin>>n;
    int arr[n];

    int sum=0;
    int search_element,search_index=-1;
    bool search_founded=false;
    int middle_var;

    cout<<endl;
    for(int i=0 ; i<n ; i++){
        cout<<"Enter the element "<<i+1 <<" : ";cin>>arr[i];
        cout<<endl;
    }
    int max=arr[0];
    int min=arr[0];
    cout<<"Enter the element you want to search for : ";cin>>search_element;
    cout<<endl;
    for(int i=0 ; i<n ; i++){
        cout<<"The element "<<i+1<<" is : "<<arr[i]<<endl;
        if(max<arr[i] && i>0)
            max=arr[i];
        if(min>arr[i] && i>0)
            min=arr[i];
        if(arr[i]==search_element && search_founded != true){
            search_index=i;
            search_founded=true;
        }
        sum+=arr[i];
    }

    for(int j=0; j<n-1;j++){
        for (int i = 0; i < n-j-1; ++i) {
            if (arr[i] > arr[i+1]) {
                middle_var = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = middle_var;
            }
        }
    }



    cout<<"The max element is : "<<max<<endl;
    cout<<"The min element is : "<<min<<endl;
    cout<<"The sum of elements is : "<<sum<<endl;
    cout<<"The search element is at : "<<search_index<<" index"<<endl;
    cout<<"The array after sorted using bubble sort is :\t";
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<"\t";
    }
    return 0;
}
