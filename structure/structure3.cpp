#include<iostream>
using namespace std;

struct student{
    int roll;
    string name;
    float marks;


    void set(int roll,string name,float marks)
    {
        this->roll = roll;
        this->name = name;
        this->marks = marks;
    }
    // void set(int r,string n,float m)
    // {
    //     roll = r;
    //     name = n;
    //     marks = m;
    // }

    void show()
    {
        cout<<"Roll no. : "<<roll<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Marks : "<<marks<<endl;
    }
};

int main()
{
    student s;
    s.set(1,"palak",56.56);
    s.show();
}