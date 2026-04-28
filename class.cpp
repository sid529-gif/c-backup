#include <iostream>
#include <string.h>
using namespace std;
class Person{
    public:
    string name;
    int age;
    Person(){
        cout<<"Parent Constructor"<<endl;
    }
    ~Person(){
        cout<<"Parent Destructor"<<endl;
    }
};
class Student:public Person{
    public:
    int rollno;
    Student(){
        cout<<"Child Constructor";
    }
    ~Student(){
        cout<<"Child Destructor";
    }
};
int main(){
    Student s1;
    s1.name="siddharth";
    s1.age=19;
    s1.rollno=25;

}