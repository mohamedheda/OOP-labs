#include <iostream>

using namespace std;

template <typename t>
class Stack {
    t* arr;
    int tos;
    int size;

public:

    Stack(int size){
        if(size < 0)
            this->size = 0;
        else
            this->size = size;
        arr = new t[this->size];
        tos = -1;
    }

    Stack(const Stack& other) {
        size = other.size;
        tos = other.tos;
        arr = new t[size];

        for(int i = 0; i <= tos; i++) {
            arr[i] = other.arr[i];
        }
    }

    ~Stack(){
        delete[] arr;
    }

    bool push(t element) {
        if(tos >= size - 1)
            return false;
        tos++;
        arr[tos] = element;
        return true;
    }

    bool pop(t& res){
        if(tos < 0)
            return false;
        res = arr[tos];
        tos--;
        return true;
    }

    bool top(t& res){
        if(tos < 0)
            return false;
        res = arr[tos];
        return true;
    }

    void print(){
        if(tos < 0){
            cout << "Stack is empty" << endl;
            return;
        }
        for(int i = tos; i >= 0; i--){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Stack<int> intStack(5);
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.print();

    int val;
    intStack.pop(val);
    cout << "Popped: " << val << endl;
    intStack.print();

    cout << "====================================" << endl;

    Stack<char> charStack(10);
    charStack.push('h');
    charStack.push('e');
    charStack.push('l');
    charStack.push('l');
    charStack.push('o');
    charStack.print();

    char ch;
    while(charStack.pop(ch)) {
        cout << "Popped: " << ch << endl;
    }
    charStack.print();

    cout << "====================================" << endl;

    return 0;
}
