#include<iostream>
using namespace std;

struct Employee{
    int id;
    string name;
    int salary;


    void setDetails()
    {
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter salary: ";
        cin>>salary;
    }

    void getDetails()
    {
        cout<<"Id: "<<id<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }


};

int main()
{
    Employee e1;
    e1.setDetails();
    e1.getDetails();

    

    Employee e2;
    e2.setDetails();
    e2.getDetails();
}