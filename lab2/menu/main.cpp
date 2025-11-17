#include <iostream>

using namespace std;

int main()
{

    int x;
    cout<<"choose:\n 1-open \n 2-close \n 3-edit \n 4-delete\nEnter your choise : ";cin>>x;

    switch(x){
        case  1 :
            cout<<"OPEN";
            break;
        case  2 :
            cout<<"CLOSE";
            break;
        case  3 :
            cout<<"EDIT";
            break;
        case  4 :
            cout<<"DELETE";
            break;
        default:
            cout<<"Wrong  choise";
            break;

    }

    return 0;
}
