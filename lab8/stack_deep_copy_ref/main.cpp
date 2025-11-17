#include <iostream>

using namespace std;

class Stack{
    int* arr=new int;
    int ti;

public:
    Stack(){
        ti=-1;
    }
    void push(int element){
            ti++;
            arr[ti]=element;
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
    friend void popAllByRef(Stack& sf);
    friend void popAllByAdress(Stack* sf);
};


int main()
{
    Stack s;
    int i;
    bool looping=true;
    do{
        cout<<"Choose the operation : 1-push 2-pop 3-print 4-exit :";cin>>i;
        cout<<endl;
        switch(i){
        case 1:{
            int element;
            cout<<"Enter the element : ";cin>>element;
            s.push(element);
            break;
        }
        case 2:{
            int element;
            int result=s.pop(&element);
            if(result==1){
                cout<<"The element poped is : "<<element<<endl;
            }
            break;
        }
        case 3:
            s.print();
            break;
        case 4:
            looping=false;
            break;
        }
    }while(looping);
    Stack b=s;
    cout<<"New Stack after Copy Constructor "<<endl;
    b.print();
    //popAllByValue(s);
    popAllByRef(s);
    //popAllByAdress(&s);
    return 0;
}
void popAllByRef(Stack& sf){
    int last_ti=sf.ti;
    if(sf.ti>=0){
        cout<< "POPED ALL : ";
    int element,result;
    for(int i=sf.ti;i>=0; i--){
        result=sf.pop(&element);
        cout<<element<<"\t" ;
        }
    }
}
void popAllByAdress(Stack* sf){
    int last_ti=sf->ti;
    if(sf->ti >=0){
        cout<< "POPED ALL : ";
    int element,result;
    for(int i= sf->ti;i>=0; i--){
        result=sf->pop(&element);
        cout<<element<<"\t" ;
        }
    }
}
