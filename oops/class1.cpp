#include<iostream>
using namespace std;

class student{
    public: // access anywhere 
    // private: // within a class
    // // protected // within a class and derived class
    int roll;
    string name;
    float marks;
};

int main()
{
    student s;
    
    s.roll = 1;
    s.name = "Rahul";
    s.marks = 90.5;

    cout<<"Roll no: "<<s.roll<<endl;
    cout<<"Name: "<<s.name<<endl;
    cout<<"Marks: "<<s.marks<<endl;


    // name 

}