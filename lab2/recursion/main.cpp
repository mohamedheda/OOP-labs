#include <iostream>

using namespace std;


void printN(int n){
    n++;
    if(n!=10)
        printN(n);
        cout<<n<<endl;

}

int main()
{

    int n=1;
    printN(n);
    return 0;
}
