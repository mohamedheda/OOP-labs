#include <iostream>

using namespace std;

int main()
{

    int num_of_words=0;
    string setence;
    cout<<"Enter the sentence : ";
    getline(cin,setence);
    cout<<"The setence number of chars is : "<<setence.length()<<endl;
    for(int i=0 ; i<setence.length(); i++){
        if(setence[i]==' ')
            num_of_words++;

    }
    cout<<"The setence number of words is : "<<num_of_words+1<<endl;

    return 0;
}
