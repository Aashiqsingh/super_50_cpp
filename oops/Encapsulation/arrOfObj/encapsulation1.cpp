#include<iostream>
using namespace std;


class Employee{
    private:
    int id;
    string name;
    float salary;

    public:

    void getDetails()
    {
        cout<<"Enter id :";
        cin>>id;
        cin.ignore();
        cout<<"Enter name :";
        getline(cin,name);
        cout<<"Enter salary :";
        cin>>salary;
    }

    void display()
    {
        // cout<<"id :"<<id<<endl;
        // cout<<"name :"<<name<<endl;
        // cout<<"salary :"<<salary<<endl;

        cout<<id<<"\t"<<name<<"\t"<<salary<<endl;
    }


};

int main()
{
    // Employee e1,e2,e3
    Employee e[3];

    for(int i=0;i<3;i++)
    {
        e[i].getDetails();
    }

    cout<<"id\tname\tsalary"<<endl;
    for(int i=0;i<3;i++)
    {
        e[i].display();
    }

    
}