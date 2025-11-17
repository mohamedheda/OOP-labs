#include <iostream>
#include <string.h>


using namespace std;


class emp {
    int id ;
    char name[30];
    int age;

public:
    void setID(int _id){

        id=_id;
    }
    void setName(char _name[]){
        strcpy(name,_name);
    }
    void setAge(int _age){
        age=_age;
    }
    void getID(){
        cout<<"The emp ID is : "<<id<<endl;
    }
    void getName(){
        cout<<"The emp name is : "<<name<<endl;
    }
    void getAge(){
        cout<<"The emp age is : "<<age<<endl;
    }
    void print(){
        cout<<"The emp id :"<<id<<endl;
        cout<<"The emp name :"<<name<<endl;
        cout<<"The emp age :"<<age<<endl;
    }
};

void printEmp(emp e);



int main()
{
    emp* e1=new emp;
    e1->setID(1);
    e1->setName("ali");
    e1->setAge(50);
    e1->print();
    cout<<endl;
    printEmp(*e1);
    return 0;
}
void printEmp(emp e){
    e.getID();
    e.getName();
    e.getAge();
}
