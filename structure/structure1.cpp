#include<iostream>
using namespace std;

struct Student{
    int id;
    string name; // variable , attribute , data member
    int age;

    void demo()
    {
        cout<<"how are you?"; // member function
    }
};




int main()
{
    Student s1;

    s1.id = 101;
    s1.name = "palak";
    s1.age = 20;

    cout<<s1.id<<endl;
    cout<<s1.name<<endl;
    cout<<s1.age<<endl;

    s1.demo();
}