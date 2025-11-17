#include <iostream>

using namespace std;

template <typename t>
void Swap(t& n1, t& n2){
    t temp = n1;
    n1 = n2;
    n2 = temp;
}

int main()
{
    int n1 = 10, n2 = 20;
    float n3 = 10.5, n4 = 20.5;

    cout << "Before : " << endl;
    cout << "n1 : " << n1 << ", " << "n2 : " << n2 << endl;
    cout << "n3 : " << n3 << ", " << "n4 : " << n4 << endl;

    Swap(n1, n2);
    Swap(n3, n4);

    cout << "After : " << endl;
    cout << "n1 : " << n1 << ", " << "n2 : " << n2 << endl;
    cout << "n3 : " << n3 << ", " << "n4 : " << n4 << endl;

    return 0;
}
