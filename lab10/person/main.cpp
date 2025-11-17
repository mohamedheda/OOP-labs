#include <iostream>
#include <string.h>

#define size 20

using namespace std;

class Person {
protected:
    int id;
    char* name;
    int age;

public:
    Person(){
        id = -1;
        age = 1;
        name = new char[size];
    }

    Person(int _id, char* _name, int _age){
        id = _id;
        name = new char[strlen(_name) + 1];
        strcpy(name, _name);
        age = _age;
    }

    Person(const Person& other){
        id = other.id;
        age = other.age;
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
    }

    ~Person(){
        cout << "person destructor " << endl;
        delete[] name;
    }

    void setAge(int _age){
        if(_age < 0){
            cout << "Wrong Age " << endl;
            return;
        }
        age = _age;
    }

    void setId(int _id){
        if(_id < 0){
            cout << "Wrong Id " << endl;
            return;
        }
        id = _id;
    }

    void setName(char* _name){
        delete[] name;
        name = new char[strlen(_name) + 1];
        strcpy(name, _name);
    }

    int getId(){return id;}
    int getAge() {return age;}
    char* getName() {return name;}

    void print(){
        cout << "Person id:" << id << ", name:" << name << ", age:" << age << " " << endl;
    }

};


class Student : public Person {
    int grade;
public:
    Student():Person(){
        grade = 0;
    }

    Student(int id, char* name, int age):Person(id, name, age){
        grade = 0;
    }

    Student(int id, char* name, int age, int grade):Person(id, name, age){
        this->grade = grade;
    }

    ~Student(){
        cout << "Student Destructor " << endl;
    }

    int getGrade() {return grade;}
    void setGrade(int _grade){
        grade = _grade;
    }

    void setAge(int _age){
        if(_age < 6){
            cout << "Invalid age for student " << endl;
            return;
        }
        age = _age;
    }

    void print(){
        cout << "Student object data : " << endl;
        Person::print();
        cout << "Student Grade : " << grade << endl;
    }
};


class Employee : public Person {
    double salary;
public:
    Employee():Person(){
        salary = 6000;
    }

    Employee(int id, char* name, int age):Person(id, name, age){
        salary = 6000;
    }

    Employee(int id, char* name, int age, double salary):Person(id, name, age){
        this->salary = salary;
    }

    ~Employee(){
        cout << "Employee Destructor " << endl;
    }

    double getSalary() {return salary;}
    void setSalary(double _salary){
        salary = _salary;
    }

    void setAge(int _age){
        if(_age < 30){
            cout << "Invalid age for Employee " << endl;
            return;
        }
        age = _age;
    }

    void print(){
        cout << "Employee object data : " << endl;
        Person::print();
    }
};

class Instructor : public Employee {
    char level;
public:
    Instructor(){
        level = 'a';
    }
    Instructor(int id, char* name, int age, double salary):Employee(id, name, age, salary){
        level = 'a';
    }
    Instructor(int id, char* name, int age, double salary, char level):Employee(id, name, age, salary){
        this->level = level;
    }
    ~Instructor(){
        cout << "Instructor Destructor " << endl;
    }

    char getLevel() {return level;}
    void setLevel(char _level){level = _level;}

    void print(){
        Employee::print();
        cout << "Instructor Level : " << level << endl;
    }
};

int main()
{
    Student std(10, "Mohamed", 8, 50);
    std.setAge(10);
    std.print();

    cout << "---------------------------------------" << endl;

    Instructor i(15, "Heda", 50, 9000, 'c');
    i.print();

    return 0;
}
