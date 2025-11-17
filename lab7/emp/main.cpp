#include <iostream>
#include <string.h>
using namespace std;

class Emp {
    int id=0;
    int age=0;
    char name[30]={0};
    int salary=0;
public:
    Emp(int _id , char* _name){
        id=_id;
        strcpy(name, _name);
        cout<<"Constructor for id and name"<<endl;
    }
    Emp(int _id , char* _name, int _age){
        id=_id;
        strcpy(name, _name);
        age=_age;
        cout<<"Constructor for id , name and age "<<endl;
    }
    Emp(int _id , char* _name, int _age, int _salary){
        id=_id;
        strcpy(name, _name);
        age=_age;
        salary=_salary;
        cout<<"Constructor for id , name , age and salary"<<endl;
    }

    ~Emp(){
        cout<<"Destructor : "<<id<<endl;
    }
    print(){
        cout<<"========================================"<<endl;
        if(id!=0)
            cout<<"The id is : "<<id<<endl;
        if(name!='\0')
            cout<<"The name is : "<<name<<endl;
        if(age!=0)
            cout<<"The age is : "<<age<<endl;
        if(salary!=0)
            cout<<"The salary is : "<<salary<<endl;
        cout<<"========================================"<<endl;
    }
};

void myFun(Emp e){
    e.print();
}
int main()
{

    Emp e1=Emp(1,"Ali");
    Emp e2=Emp(2,"Mhmd",23);
    Emp e3=Emp(3,"Heda",22,25000);
    myFun(e1);
    myFun(e2);
    myFun(e3);
    return 0;
}
