#include <iostream>

using namespace std;

class Stack{
    int arr[5];
    int ti;

public:
    static int counter;
    Stack(){
        ti=-1;
        counter++;
    }
    Stack(const Stack &s){
        for (int i = 0; i <= ti; i++)
            arr[i] = s.arr[i];
        counter++;
    }
    void push(int element){
        if(ti>=4)
            cout<<"The stack is Full"<<endl;
        else{
            ti++;
            arr[ti]=element;
        }
    }
    int pop(int* returned_element){
        if(ti==-1){
             cout<<"The stack is empty"<<endl;
            return 0;
        }
        else{
            *returned_element=arr[ti];
            ti--;
            return 1;
        }
    }
    void print(){
        if(ti>-1){
            for(int i=0; i<=ti ; i++)
                cout<<arr[i]<<"\t";
        }else{
                cout<<" ";
        }
        cout<<endl<<endl;
    }

    Stack operator+(int value) const {
        Stack result(*this);
        if (result.ti < 4)
            result.arr[++result.ti] = value;
        else
            cout << "Stack overflow on + int" << endl;

        return result;
    }

    Stack operator+( Stack &other) const  {
        Stack result(*this);
        for (int i = 0; i <= other.ti; i++) {
            if (result.ti < 4)
                result.arr[++result.ti] = other.arr[i];
            else {
                cout << "Stack overflow while adding stacks" << endl;
                break;
            }
        }
        return result;
    }
    Stack operator=(Stack &other){
        ti=-1;
        for(int i=0 ; i<= other.ti; i++){
            arr[i]=other.arr[i];
            ti++;
        }
    }
};

int Stack::counter=0;

int main()
{
    Stack s1;
    s1.push(1);
    s1.push(2);

    Stack s2;
    s2.push(7);
    s2.push(8);
    s2.push(9);

    cout << "s1: ";
    s1.print();

    cout << "s2: ";
    s2.print();

    cout << "s3 = s1 + 5 (adding int): ";
    Stack s3 = s1 + 5;
    s3.print();

    cout << "s4 = s1 + s2 (adding stack): ";
    Stack s4 = s1 + s2;
    s4.print();

    cout << "Testing assignment s5 = s4:\n";
    Stack s5;
    s5 = s4;
    s5.print();
    cout<<"Static counter is :"<<Stack::counter<<endl;

    return 0;
}
