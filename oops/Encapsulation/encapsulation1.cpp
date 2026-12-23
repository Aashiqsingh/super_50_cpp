#include<iostream>
using namespace std;

class Doctor{

    // public:

    int id;
    string name;
    string speciality;
    int salary;

    public:
    void setDetails()
    {
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter speciality: ";
        cin>>speciality;
        cout<<"Enter salary: ";
        cin>>salary;
    }


    void display()
    {
        cout<<"Id: "<<id<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Speciality: "<<speciality<<endl;
        cout<<"Salary: "<<salary<<endl;
    }

    
};

int main()
{
    Doctor d1;
    // Doctor d2;
    // d1.id = 1;
    // d1.name = "Dr. John";
    // d1.speciality = "Neurologist";
    // d1.salary = 1000000;

    d1.setDetails();
    d1.display();
}