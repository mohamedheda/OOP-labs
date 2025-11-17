#include <iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;
    if(n%2==0)
        cout<<"This formula worked only for odd numbers";
    else{
        for(int rows=0; rows<n ; rows++){
            for(int cols=0; cols<n ; cols++){
                int i=0 , j=n/2;
                int num=1;
                while(true){
                    if(rows==i && cols==j){
                        cout<<num<<"\t";
                        break;
                    }
                    int next_i=i-1;
                    int next_j=j+1;


                    if(next_i<0)
                        next_i=n-1;
                    if(next_j==n)
                        next_j=0;

                    if(num%n==0){
                        next_i=i+1;
                        next_j=j;
                        if(next_i==n)
                            next_i=0;
                    }

                    i=next_i;
                    j=next_j;
                    num++;

                }
            }
            cout<<endl;
        }
    }
    return 0;
}
