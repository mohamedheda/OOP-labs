#include <iostream>
#include <string.h>
#define chars 10



using namespace std;

int main()
{
    char first[chars];
    char second[chars];
    char result[2*chars];
    cin>>first;cin>>second;
    strcpy(result,first);
    strcat(result," ");
    strcat(result,second);
    cout<<result;
    return 0;
}
