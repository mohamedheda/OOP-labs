#include <iostream>

using namespace std;

class Stack{
    int arr[5];
    int ti;

public:
    Stack(){
        ti=-1;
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

};


int main()
{
    Stack s;
    int i;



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
            break;
            return 0;
        }
    }while(true);

    return 0;
}
