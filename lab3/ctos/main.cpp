#include <iostream>
#define chars 10
using namespace std;

int main()
{
    cout<<"Enter the word";
    char word[chars];
    cin>>word;
    int i=0;
    while(word[i] != '\0'){
        int char_int=word[i];
        if(char_int>=65 && char_int<=90){
            char new_char=char_int+32;
            word[i]=new_char;
        }else if(char_int>=97 && char_int<=122){
            char new_char=char_int-32;
            word[i]=new_char;
        }else
            continue;
        i++;
    }
    cout<<word<<endl;

    return 0;
}
